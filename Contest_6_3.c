#include <stdio.h>
#include <stdlib.h>

typedef struct dyn_arr_s {
    char **array;
    int size;
    int cap;
} dyn_arr;

dyn_arr *init_dyn_arr(dyn_arr *d_arr);
char *init_value(char value, int len_word);
void add_to_arr(dyn_arr *d_arr, char *value);
void remove_in_arr(dyn_arr *d_arr, int index);
void print_string(FILE *out, dyn_arr *d_arr, int index);
void print_cnt_symbol(FILE *out, dyn_arr *d_arr, int index, char symbol);
void free_den_arr(dyn_arr *d_arr);

int main(void) {

    FILE *file_in = fopen("input.txt", "r");
    if (file_in == NULL) {
        return 1;
    }

    fclose(file_in);

    FILE* file_out = fopen("input.txt", "w");
    if (file_out == NULL) {
        return 1;
    }

    fclose(file_out);



    return 0;
}

dyn_arr *init_dyn_arr(dyn_arr *d_arr) {


    return ptr_d_arr;
}

char *init_value(char value, int len_word) {


    return ptr_value;
}

void add_to_arr(dyn_arr *d_arr, char *value) {



    return;
}
void remove_in_arr(dyn_arr *d_arr, int index) {


    return;
}

void print_string(FILE *out, dyn_arr *d_arr, int index) {


    return;
}

void print_cnt_symbol(FILE *out, dyn_arr *d_arr, int index, char symbol) {


    return;
}

void free_den_arr(dyn_arr *d_arr) {

    free(d_arr->array);
    free(d_arr);

    return;
}
