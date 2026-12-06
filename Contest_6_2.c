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
node *init_arr(arr_node *array, int N, FILE *in, int Q);
int add_node(arr_node *array, int index, char value);
char remove_node(arr_node *array, int index);
node *search_node(arr_node *array, int index);
bool operation(arr_node *arr_node, int comand, FILE *out);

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
            return NULL;
        }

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

    return array;
}

node *init_arr(arr_node *array, int N, FILE *in, int Q) {

    node **arr_ptr = calloc(sizeof(node *), (N + Q));
    if (arr_ptr == NULL) {
        return NULL;
    }

    for (int i = 0; i < N; i++) {
        if ((fscanf(in, " %s", arr_ptr[i]->value) != 1 ) ||\
         (fscanf(in, " %d", arr_ptr[i]->next_id) != 1)) {
            free(arr_ptr);
            return NULL;
        }
        arr_ptr[i]->cur_id = i;
        array->next_id++;
    }

    return arr_ptr;
}

int add_node(arr_node *array, int index, char value) {

    node *cur_node = search_node(array, index);
    node *new_node;
    new_node->cur_id = array->next_id++;
    new_node->value = value;
    new_node->next_id = cur_node->next_id;
    cur_node->next_id = new_node->cur_id;

    return new_node->cur_id;
}

char remove_node(arr_node *array, int index) {

    node *cur_node = search_node(array, index);
    node *removed_node = (search_node(array, cur_node->next_id));
    cur_node->next_id = removed_node->cur_id;
    char value = &(removed_node->value);
    free(removed_node->value);
    free(removed_node);
    removed_node = NULL;

    return value;
}

node *search_node(arr_node *array, int index) {

    if (index == -1) {
        return array->head;
    }

    int current_id;
    int i = 0;
    while (current_id != index) {
        current_id = array->arr[i]->cur_id;
        i++;
    }

    return array->arr[current_id];
}

bool operation(arr_node *arr_node, int comand, FILE *out) {



    return true;
}