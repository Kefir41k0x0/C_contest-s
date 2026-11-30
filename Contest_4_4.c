#include <stdio.h>
#include <stdlib.h>

void Eratospfen(int *range, int N);

int main(void) {

    FILE *file = fopen("input.txt", "r");
    if (file == NULL) {
        return 1;
    }

    int N, Q;
    fscanf(file, "%d", &N);
    fscanf(file, "%d", &Q);

    int *array = calloc(sizeof(int), Q);
    for (int i = 0; i < Q; i++) {
        fscanf(file, "%d", &array[i]);
    }
    int *all_range = calloc(sizeof(int), N);

    fclose(file);

    Eratospfen(all_range, N);

    for (int i = 0; i < Q; i++) {
        if (all_range[array[i]] == 0) {
            printf("%d prime\n", array[i]);
        }
        else {
            printf("%d not\n", array[i]);
        }
    }

    return 0;
}

void Eratospfen(int *range, int N) {
    range[0] = 1;
    range[1] = 1;
    for (int i = 2; i < N; i++) {
        if (range[i] == 0) {
            for (int j = 2; i * j < N; j++) {
                range[i * j] = 1;
            }
        }
    }

    return;
}
