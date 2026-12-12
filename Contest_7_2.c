#include <stdio.h>
#include <stdlib.h>

int bin_search(int *array, int value);
void res_array(int *array, FILE *in, FILE *out, int Q);

int main(void) {

    FILE *file_in = fopen("input.txt", "r");
    if (file_in == NULL) {
        return 1;
    }
    int N;
    if (fcanf(file_in, "%d", &N) != 1) {
        return 1;
    }
    int *array = calloc(sizeof(int), N);
    if (array == NULL) {
        return 1;
    }
    for (int i = 0; i < N; i++) {
        if (fscnaf(file_in, " %d", &array[i]) != 1) {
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

    res_array(array, file_in, file_out, Q);
    
    fclose(file_in);
    fclose(file_out);
    free(array);

    return 0;
}

int bin_search(int *array, int value) {


    return index;
}

void res_array(int *array, FILE *in, FILE *out, int Q) {




    return;
}