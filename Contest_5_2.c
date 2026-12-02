#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct dyn_arr_s {
    char **arr;
    int size;
    int cap;
} dyn_arr;

void append_in_dynamic_array(dyn_arr *array, char *word);
void init_dynamic_array(dyn_arr *array);

#define MAX_ONE_TARGET (8) //строка может быть максимум 7 символов + '\0'
#define MAX_RANGE_NUM (1e6 + 1) //максимальное значение из диапозона для for
#define KOEF_CAP (2)


int main(void) {

    FILE *file_in = fopen("input.txt", "r");
    if (file_in == NULL) {
        return 1;
    }
                                                    
    int N;
    if (fscanf(file_in, "%d", &N) != 1) {
        return 1;
    }

    dyn_arr *arr = calloc(sizeof(dyn_arr), MAX_RANGE_NUM);

    int key = 0;
    for (int i = 0; i < N; i++) {
        char word[MAX_ONE_TARGET];
        int key;
        if ((fscanf(file_in, "%d", &key) != 1) || (fscanf(file_in, "%s", &word) != 1)) {
            return 1;
        }
        append_in_dynamic_array(&arr[key], word);
    }

    fclose(file_in);

    FILE *file_out = fopen("output.txt", "w");
    if (file_out == NULL) {
        return 1;
    }

    for (int i = 0; i < MAX_RANGE_NUM; i++) {
        if (arr[i].size != 0) {
            for (int j = 0; j < arr[i].size; j++) {
                fprintf(file_out, "%d %s\n", i, arr[i].arr[j]);
            }
        }
    }

    free(arr);
    fclose(file_out);

    return 0;
}

void append_in_dynamic_array(dyn_arr *array, char *word) {
    
    if (array->size == array->cap) {
        init_dynamic_array(array);
    }
    char *ptr = calloc(sizeof(char), strlen(word) + 1);
    if (ptr == NULL) {
        return;
    }
    strcpy(ptr, word);
    
    array->arr[(array->size)++] = ptr;

    return;
}

void init_dynamic_array(dyn_arr *array) {
    
    ((array->cap) == 0 ) ? (array->cap = 2) : ((array->cap) *= KOEF_CAP);
    char **new_arr = calloc(sizeof(char *), array->cap);
    if (new_arr == NULL) {
        return;
    }

    for (int i = 0; i < array->size; i++) {
        new_arr[i] = array->arr[i];
    }

    free(array->arr);
    array->arr = new_arr;
    
    return;
}