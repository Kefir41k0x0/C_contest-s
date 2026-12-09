#include <stdio.h>
#include <stdlib.h>

typedef struct Key_value_s {
    int key;
    char *value;
    int index;
} key_value;

void swap(key_value *a, key_value *b);
key_value *init_arr(FILE *in, int N);
void sort_key_value(key_value *array, int N);
void print_array(FILE *out, key_value *array, int N);
void free_array(key_value *array, int N);

int main(void) {

    FILE *file_in = fopen("input.txt", "r");
    if (file_in == NULL) {
        return 1;
    }

    int N;
    if (fscanf(file_in, "%d", &N) != 1) {
        return 1;
    }

    key_value *array = init_arr(file_in, N);
    if (array == NULL) {
        return 1;
    }

    fclose(file_in);

    FILE *file_out = fopen("output.txt", "w");
    if (file_out == NULL) {
        return 1;
    }

    sort_key_value(array, N);
    print_array(file_out, array, N);
    fclose(file_out);
    free_array(array, N);

    return 0;
}

void swap(key_value *a, key_value *b) {
    key_value temp = *a;
    *a = *b;
    *b = temp;

    return;
}

key_value *init_arr(FILE *in, int N) {

    key_value *array = calloc(sizeof(key_value), N);
    if (array == NULL) {
        return NULL;
    }

    char *value = calloc(sizeof(char), 8);
    if (value == NULL) {
        free(array);
        return NULL;
    }
    for (int i = 0; i < N; i++) {
        array[i].index = i;
        array[i].value = calloc(sizeof(char), 8);
        if (array[i].value == NULL) {
            free(array);
            return NULL;
        }

        if (fscanf(in, " %d %s", &array[i].key, array[i].value) != 2) {
            for (int j = 0; j < i; j++) {
                free(array[i].value);
            }
            free(array);
            return NULL;
        }
    }

    return array;
}
void sort_key_value(key_value *array, int N) {
    
    for (int i = 0; i < N - 1; i++) {
        for (int j = i; j < N; j++) {
            if (array[i].key > array[j].key) {
                swap(&array[i], &array[j]);
            }
            else if ((array[i].key == array[j].key) && array[i].index > array[j].index) {
                swap(&array[i], &array[j]);
            }
        }
    }


    return;
}

void print_array(FILE *out, key_value *array, int N) {

    for (int i = 0; i < N; i++) {
        fprintf(out, "%d %s\n", array[i].key, array[i].value);
    }

    return;
}

void free_array(key_value *array, int N) {

    for (int i = 0; i < N; i++) {
        free(array[i].value);
    }
    free(array);

    return;
}