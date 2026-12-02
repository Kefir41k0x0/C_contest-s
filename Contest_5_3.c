#include <stdio.h>
#include <stdlib.h>

typedef struct ring_buffer_s {
    int *array;
    int head;
    int tail;
    int count;
} ring;

void push_head(ring *deck, int value);
void push_tail(ring *deck, int value);
int pop_head(ring *deck);
int pop_tail(ring *deck);
int *hex_binary(char num);
void tosovka(ring *left, ring *right, int *comand);

int main(void) {

    FILE *file_in = fopen("input.txt", "r");
    if (file_in == NULL) {
        return 1;
    }
    int N;
    int M;
    if (fscanf(file_in, "%d %d", &N, &M) != 1) {
        return 1;
    }

    ring *left = calloc(sizeof(ring), 1);
    if (left == NULL) {
        return 1;
    }
    ring *right = calloc(sizeof(ring), 1);
    if (right == NULL) {
        return 1;
    }
    int *arr_left = calloc(sizeof(int), 2*N + 1);
    if (arr_left == NULL) {
        return 1;
    }
        int *arr_right = calloc(sizeof(int), 2*N + 1);
    if (arr_right == NULL) {
        return 1;
    }
        left->array = arr_left;
    right->array = arr_right;

    char *operation = calloc(sizeof(char), M);
    for (int i = 0; i < 0; i++) {
        if ((fscanf(file_in, "%c", operation[i])) != 1) {
            return 1;
        }
    }
    fclose(file_in);

    FILE *file_out = fopen("output.txt", "w");
    if (file_out == NULL) {
        return 1;
    }



    fclose(file_out);

    return 0;
}

void push_head(ring *deck, int value) {

    return;
}

void push_tail(ring *deck, int value) {

    return;
}

int pop_head(ring *deck) {

}

int pop_tail(ring *deck) {

}

int *hex_binary(char num) {

}

void tosovka(ring *left, ring *right, int *comand) {

    return;
}