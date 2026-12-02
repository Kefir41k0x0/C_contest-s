#include <stdio.h>
#include <stdlib.h>

typedef struct ring_buffer_s {
    int *array;
    int head;
    int tail;
    int count;
} ring;

ring *init_rb(int N);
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

    ring *left = init(N);
    ring *right = init(N);
    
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

ring *init_rb(int N) {

    ring *deck = calloc(sizeof(ring), 1);
    if (deck == NULL) {
        return 1;
    }
    int *arr_deck = calloc(sizeof(int), 2*N + 1);
    if (arr_deck == NULL) {
        return 1;
    }
    deck->array = arr_deck;

    return deck;
}