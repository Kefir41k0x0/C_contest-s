#include <stdio.h>
#include <stdlib.h>

typedef struct Node_s {
    char *value;
    int cur_id;
    int next_id;
} node;

typedef struct Arr_node_s {
    node **arr;
    node *head;
    int next_id;
} arr_node;

arr_node *init_node_arr(FILE *in, int N, int head_id, int Q);
node **init_arr(arr_node *array, int N, FILE *in, int Q);
int add_node(arr_node *array, int index, char *value);
char *remove_node(arr_node *array, int index);
node *search_node(arr_node *array, int index);
bool operation(arr_node *arr_node, FILE *out, FILE *in);
void free_arr_node(arr_node *array, int N, int Q);
int new_head(arr_node *array, char *value);
char *remove_head(arr_node *array);
void print_array(arr_node *array, FILE *out);

int main(void) {

    FILE *file_in = fopen("input.txt", "r");
    if (file_in == NULL) {
        return 1;
    }

    FILE *file_out = fopen("output.txt", "w");
    if (file_out == NULL) {
        return 1;
    }

    int T;
    int N;
    int F;
    int Q;
    if (fscanf(file_in, "%d", &T) != 1) {
        return 1;
    }

    for (int i = 0; i < T; i++) {
        if ((fscanf(file_in, " %d", &N) != 1) || (fscanf(file_in, " %d", &F) != 1)\
         || (fscanf(file_in, " %d", &Q) != 1)) {
            return 1;
        }
        arr_node *array = init_node_arr(file_in, N, F, Q);
        if (array == NULL) {
            return 1;
        }
        for (int j = 0; j < Q; j++) {
            if (operation(array, file_out, file_in) == false) {
                return 1;
            }
        }
        fprintf(file_out, "===\n");
        print_array(array, file_out);
        fprintf(file_out, "===\n");
        free_arr_node(array, N, Q);
    }

    fclose(file_in);
    fclose(file_out);

    return 0;
}

arr_node *init_node_arr(FILE *in, int N, int head_id, int Q) {
    arr_node *array = calloc(sizeof(arr_node), 1);
    if (array == NULL) {
        return NULL;
    }
    array->arr = init_arr(array, N, in, Q);
    if (array->arr == NULL) {
        free(array);
        return NULL;
    }
    array->head = search_node(array, head_id);
    printf("%s\n", &array->head->value);
    
    return array;
}

node **init_arr(arr_node *array, int N, FILE *in, int Q) {

    node **arr_ptr = malloc(sizeof(node *) * (N + Q));
    if (arr_ptr == NULL) {
        return NULL;
    }
    
    for (int i = 0; i < N; i++) {
        arr_ptr[i] = calloc(sizeof(node), 1);
        if (arr_ptr[i] == NULL) {
            for (int j = 0; j < i; j++) {
                free(arr_ptr[j]->value);
                free(arr_ptr[j]);
            }
            free(arr_ptr);
            return NULL;
        }

        arr_ptr[i]->value = malloc(8 * sizeof(char));
        if (arr_ptr[i]->value == NULL) {
            free(arr_ptr);
            return NULL;
        }
        if ((fscanf(in, " %7s", arr_ptr[i]->value) != 1 ) ||\
         (fscanf(in, " %d", &arr_ptr[i]->next_id) != 1)) {
            free(arr_ptr[i]->value);
            free(arr_ptr);
            return NULL;
        }
        printf("%s %d\n", arr_ptr[i]->value, arr_ptr[i]->next_id);
        arr_ptr[i]->cur_id = i;
        array->next_id++;
    }

    return arr_ptr;
}

int add_node(arr_node *array, int index, char *value) {

    if (index == -1) {
        int result = new_head(array, value);
        if (result == -13) {
            return -13;
        }
        return result;
    }

    node *cur_node = search_node(array, index);
    printf("%d\n", cur_node->cur_id);
    node *new_node = calloc(sizeof(node), 1);
    if (new_node == NULL) {
        return -13;
    }
    new_node->value = malloc(sizeof(char) * 8);
    if (new_node->value == NULL) {
        free(new_node);
        return -13;
    } 
    new_node->cur_id = array->next_id++;
    new_node->value = value;
    new_node->next_id = cur_node->next_id;
    cur_node->next_id = new_node->cur_id;

    return new_node->cur_id;
}

char *remove_node(arr_node *array, int index) {

    if (index == -1) {
        char *value = remove_head(array);
        return value;
    }

    node *cur_node = search_node(array, index);
    node *removed_node = (search_node(array, cur_node->next_id));
    cur_node->next_id = removed_node->cur_id;
    char *value = removed_node->value;
    free(removed_node->value);
    free(removed_node);
    removed_node = NULL;

    return value;
}

node *search_node(arr_node *array, int index) {

    int current_id = 0;
    int i = 0;
    while (current_id != index) {
        current_id = array->arr[i]->cur_id;
        i++;
    }

    return array->arr[current_id];
}

bool operation(arr_node *array, FILE *out, FILE *in) {

    int comand;
    if (fscanf(in, " %d", &comand) != 1) {
        return false;
    }
    printf("op = %d\n", comand);
    if (comand == 0) {
        int index;
        char *value = malloc(8 * sizeof(char));
        if ((fscanf(in, " %d", &index) != 1) || (fscanf(in, " %7s", &value) != 1)) {
            return false;
        }
        int result = add_node(array, index, value);
        if (result == -13) {
            return false;
        }
        printf("%d\n", result);
        fprintf(out, "%d\n", result);
    }
    else if (comand == 1) {
        int index;
        if (fscanf(in, " %d", &index) != 1) {
            return false;
        }
        char *result = remove_node(array, index);
        fprintf(out, "%s\n", &result);
    }
    else {
        return false;
    }

    return true;
}

void free_arr_node(arr_node *array, int N, int Q) {

    for (int i = 0; i < (N + Q); i++) {
        free(array->arr[i]->value);
        free(array->arr[i]);
    }
    free(array->arr);
    free(array);


    return;
}

int new_head(arr_node *array, char *value) {

    node *n_head = calloc(sizeof(node), 1);
    if (n_head == NULL) {
        return -13;
    }
    n_head->value = malloc(sizeof(char) * 8);
    if (n_head->value == NULL) {
        return -13;
    }
    n_head->value = value;
    n_head->cur_id = array->next_id++;
    n_head->next_id = array->head->cur_id;
    array->head = n_head;

    return n_head->cur_id;
}

char *remove_head(arr_node *array) {

    char *head_value = array->head->value;
    node *old_head = array->head;
    array->head = search_node(array, old_head->next_id);
    free(old_head->value);
    free(old_head);

    return head_value;
}

void print_array(arr_node *array, FILE *out) {

    for (int i = 0; array->arr[i]->next_id != -1; i++) {
        fprintf(out, "%s", array->arr[i]->value);
    }

    return;
}