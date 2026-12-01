#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char *append_in_dynamic_array(char *array, char *word);
char *init_dynamic_array(char *arr);

#define ARR(name, num) name##num
#define MAX_ONE_TARGET 8 //строка может быть максимум 7 символов + '\0'
#define MAX_RANGE_NUM (1e6 + 1) //максимальное значение из диапозона для for



int main(void) {

    FILE *file_in = fopen("input.txt", "r");
    if (file_in == NULL) {
        return 1;
    }

    int N;
    if (fscanf(file_in, "%d", &N) != 1) {
        return 1;
    }

    for (int i = 0; i < MAX_RANGE_NUM; i++) {
        char *ARR(arr,i) = calloc(sizeof(char), MAX_ONE_TARGET);
    }

    for (int i = 0; i < N; i++) {
        int key;
        char word[8];

        if ((fscanf(file_in, "%d", &key) != 1) || (fscanf(file_in, "%s", &word) != 1)) {
            return 1;
        }
        append_in_dynamic_array(ARR(arr, key), word);
    }

    fclose(file_in);

    FILE *file_out = fopen("output.txt", "w");
    if (file_out == NULL) {
        return 1;
    }

    fclose(file_out);

    return 0;
}

char *append_in_dynamic_array(char *array, char *word) {
    init_dynamic_array(array);
    



}

char *init_dynamic_array(char *arr) {

    char *new_arr = calloc(sizeof(char), strlen(arr) + MAX_ONE_TARGET);
    if (new_arr == NULL) {
        return 1;
    }

    strcpy(new_arr, arr);
    free(arr);

    return new_arr;
}