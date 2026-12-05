#include <stdio.h>
#include <stdlib.h>

typedef struct Node_s {
    char value[8];
    int next_id;
} node;

node *init_arr(int N, FILE *in);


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
    int Q;
    if (fscanf(file_in, "%d", &T) != 1) {
        return 1;
    }

    for (int i = 0; i < T; i++) {
        if ((fscanf(file_in, " %d", &N) != 1) || (fscanf(file_in, " %d", &Q) != 1)) {
            return 1;
        }
        node *array = init_arr(N, file_in);
        if (array == NULL) {
            return NULL;
        }

    }

    fclose(file_in);
    fclose(file_out);

    return 0;
}

node *init_arr(int N, FILE *in) {

    node *arr_ptr = calloc(sizeof(node), N);
    if (arr_ptr == NULL) {
        return NULL;
    }

    for (int i = 0; i < N; i++) {
        if ((fscanf(in, " %s", arr_ptr[i].value) != 1 )|| (fscanf(in, " %d", arr_ptr[i].next_id) != 1)) {
            free(arr_ptr);
            return NULL;
        }
    }

    return arr_ptr;
}