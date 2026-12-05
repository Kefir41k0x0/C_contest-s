#include <stdio.h>
#include <stdlib.h>

typedef struct node_s {
    double value;
    int id_next;
} node;

void print_in_out(FILE *out, node *array, int first);

int main(void) {

    FILE *file_in = fopen("input.txt", "r");
    if (file_in == NULL) {
        return 1;
    }

    int N;
    int first;
    if (fscanf(file_in, "%d", &N) != 1 || (fscanf(file_in, " %d", &first) != 1)) {
        return 1;
    }
    node *array = calloc(sizeof(node), N);
    if (array == NULL) {
        return 1;
    }
    for (int i = 0; i < N; i++) {
        if ((fscanf(file_in, " %lf", &array[i].value) != 1) || (fscanf(file_in, " %d", &array[i].id_next) != 1)) {
            return 1;
        }
    }
    
    fclose(file_in);

    FILE *file_out = fopen("output.txt", "w");
    if (file_out == NULL) {
        return 1;
    }

    print_in_out(file_out, array, first);

    fclose(file_out);

    free(array);

    return 0;
}

void print_in_out(FILE* out, node *array, int first) {

    int cur;
    int next = first;
    while (next != -1) {
        cur = next;
        next = array[cur].id_next;
        fprintf(out, "%0.3lf\n", array[cur].value);
    }

    return;
}