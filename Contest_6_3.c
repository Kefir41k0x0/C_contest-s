#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

typedef struct dyn_arr_s {
    char **array;
    int size;
    int cap;
} dyn_arr;

bool init_arr(dyn_arr *d_arr);
bool add_to_arr(dyn_arr *d_arr, char *value);
void remove_in_arr(dyn_arr *d_arr, int index);
void print_string(FILE *out, dyn_arr *d_arr, int index);
void print_cnt_symbol(FILE *out, dyn_arr *d_arr, int index, char symbol);
void free_dyn_arr(dyn_arr *d_arr);
bool operation(FILE *in, FILE *out, dyn_arr *d_arr);

#define KOEF_CAP (2)

int main(void) {

    FILE *file_in = fopen("input.txt", "r");
    if (file_in == NULL) {
        return 1;
    }

    FILE* file_out = fopen("output.txt", "w");
    if (file_out == NULL) {
        return 1;
    }

    int N;
    if (fscanf(file_in, "%d", &N) != 1) {
        return 1;
    }

    dyn_arr *d_arr = calloc(sizeof(dyn_arr), 1);
    if (d_arr == NULL) {
        return 1;
    }
    for (int i = 0; i < N; i++) {
        if (operation(file_in, file_out, d_arr) == false) {
            return 1;
        }
    }

    fclose(file_in);
    fclose(file_out);

    free_dyn_arr(d_arr);

    return 0;
}

bool init_arr(dyn_arr *d_arr) {

    if (d_arr->cap == 0) {
        d_arr->cap = 1;
    } 
    else {
        d_arr->cap *= KOEF_CAP;
    }
    char **new_array = calloc(sizeof(char*), d_arr->cap);
    if (new_array == NULL) {
        return false;
    }

    for (int i = 0; i < d_arr->size; i++) {
        new_array[i] = d_arr->array[i];
    }
    free(d_arr->array);
    d_arr->array = new_array;

    return true;
}

bool add_to_arr(dyn_arr *d_arr, char *value) {

    if (d_arr->size == d_arr->cap) {
        if (init_arr(d_arr) == false) {
            return false;
        }
    }
    d_arr->array[d_arr->size++] = value;
    
    return true;
}
void remove_in_arr(dyn_arr *d_arr, int index) {

    free(d_arr->array[index]);
    d_arr->array[index] = NULL;

    return;
}

void print_string(FILE *out, dyn_arr *d_arr, int index) {

    fprintf(out, "%s\n", d_arr->array[index]);

    return;
}

void print_cnt_symbol(FILE *out, dyn_arr *d_arr, int index, char symbol) {

    int len = strlen(d_arr->array[index]);
    char *string = d_arr->array[index];
    int cnt = 0;
    for (int i = 0; i < len; i++) {
        if (string[i] == symbol) {
            cnt++;
        }
    }

    fprintf(out, "%d\n", cnt);

    return;
}


void free_dyn_arr(dyn_arr *d_arr) {

    for (int i = 0; i < d_arr->size; i++) {
        free(d_arr->array[i]);
    }

    free(d_arr->array);
    free(d_arr);

    return;
}

bool operation(FILE *in, FILE*out, dyn_arr *d_arr) {

    int comand;
    if (fscanf(in, " %d", &comand) != 1) {
        return false;
    }
    if (comand == 0) {
        int len;
        if (fscanf(in, " %d", &len) != 1) {
            return false;
        }
        char *value = malloc(sizeof(char) * (len + 1));
        if (value == NULL) {
            return false;
        }
        for (int i = 0; i < len; i++) {
            if (fscanf(in, " %c", &(value[i])) != 1) {
                free(value);
                return false;
            }
        }
        value[len] = '\0';
        if (add_to_arr(d_arr, value) == false) {
            return false;
        }

    }
    else if (comand == 1) {
        int index;
        if (fscanf(in, " %d", &index) != 1) {
            return false;
        }
        remove_in_arr(d_arr, index);
    }
    else if (comand == 2) {
        int index;
        if (fscanf(in, " %d", &index) != 1) {
            return false;
        }
        print_string(out, d_arr, index);
    }
    else if (comand == 3) {
        int index;
        char symbol;
        if ((fscanf(in, " %d", &index) != 1) || (fscanf(in, " %c", &symbol) != 1)) {
            return false;
        }
        print_cnt_symbol(out, d_arr, index, symbol);
    }
    else {
        return false;
    }

    return true;
}