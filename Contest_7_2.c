#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

int bin_search(int *array, int size_array, int value);
int *res_array(int *array, FILE *in, int Q, int N);

int main(void) {

    FILE *file_in = fopen("input.txt", "r");
    if (file_in == NULL) {
        return 1;
    }
    int N;
    if (fscanf(file_in, "%d", &N) != 1) {
        return 1;
    }
    int *array = calloc(sizeof(int), N);
    if (array == NULL) {
        return 1;
    }
    for (int i = 0; i < N; i++) {
        if (fscanf(file_in, " %d", &array[i]) != 1) {
            free(array);
            return 1;
        }
    }
    int Q;
    if (fscanf(file_in, " %d", &Q) != 1) {
        free(array);
        return 1;
    }

    FILE *file_out = fopen("output.txt", "w");
    if (file_out == NULL) {
        free(array);
        return 1;
    }

    int *result = res_array(array, file_in, Q, N);
    if (result == NULL) {
        free(array);
        return 1;
    }
    for (int i = 0; i < Q; i++) {
        printf("%d\n", result[i]);
    }

    fclose(file_in);
    fclose(file_out);
    free(array);
    free(result);

    return 0;
}

int bin_search(int *array, int size_array, int value) {

    int l = 0;
    int r = size_array - 1;
    int m = l + (r - l) / 2;
    while (l <= r) {
        m = l + (r - l) / 2;
        if (array[m] == value) {
            if (m < size_array) {
                if (array[m + 1] == value) {
                    l = m + 1;
                }
                else {
                    return m;
                }
            }
            else {
                return m;
            }
        }
        else if (array[m] < value) {
            l = m + 1;
        }
        else {
            r = m - 1;
        }
    }
    return -1;
}

int *res_array(int *array, FILE *in, int Q, int N) {

    int *res_array = calloc(sizeof(int), Q);
    if (res_array == NULL) {
        free(array);
        return NULL;
    }
    for (int i = 0; i < Q; i++) {
        if (fscanf(in, " %d", &res_array[i]) != 1) {
            free(res_array);
            free(array);
            return NULL;
        }
    }

    int Y;
    for (int i = 0; i < Q; i++) {
        if (i == 0) {
            Y = bin_search(array, N, res_array[i]);
        }
        else {
            Y = bin_search(array, N, res_array[i] + res_array[i - 1]);
        }
        res_array[i] = Y;
    }

    return res_array;
}