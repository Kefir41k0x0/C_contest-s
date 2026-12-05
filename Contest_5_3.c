#include <stdio.h>
#include <stdlib.h>

typedef struct ring_buffer_s {
    int *array;
    int down;
    int up;
    int count;
} ring;

ring *init_rb(int N);
void free_ring(ring *deck);
void push_down(ring *deck, int value, int N);
void push_up(ring *deck, int value, int N);
int pop_down(ring *deck, int N);
int pop_up(ring *deck, int N);
int *hex_binary(char num);
void tosovka(ring *left, ring *right, int *comand, int N);
void print_in_out(FILE *out, ring *deck, int N);

#define MAX_SIZE_RING(N) ((N) * 2 + 1)

int main(void) {

    FILE *file_in = fopen("input.txt", "r");
    if (file_in == NULL) {
        return 1;
    }

    int N;
    int M;
    if ((fscanf(file_in, "%d", &N) != 1) || (fscanf(file_in, "%d", &M) != 1)) {
        return 1;
    }

    ring *left = init_rb(N);
    if (left == NULL) {
        return 1;
    }
    ring *right = init_rb(N);
    if (right == NULL) {
        return 1;
    }

    for (int i = 1; i < N + 1; i++) {
        push_down(left, i, N);
        push_down(right, -i, N);
    }

    for (int i = 0; i < M; i++) {
        char operation;
        if ((fscanf(file_in, " %c", &operation)) != 1) {
            return 1;
        }
        int *comand = hex_binary(operation);
        if (comand == NULL) {
            return 1;
        }
        tosovka(left, right, comand, N);
    }
    
    fclose(file_in);

    FILE *file_out = fopen("output.txt", "w");
    if (file_out == NULL) {
        return 1;
    }

    print_in_out(file_out, left, N);
    print_in_out(file_out, right, N);

    free_ring(left);
    free_ring(right);

    fclose(file_out);

    return 0;
}

void push_down(ring *deck, int value, int N) {

    deck->down = ((MAX_SIZE_RING(N) + deck->down - 1) % MAX_SIZE_RING(N));
    deck->array[deck->down] = value;
    deck->count++;

    return;
}

void push_up(ring *deck, int value, int N) {

    deck->array[deck->up] = value;
    deck->up = (MAX_SIZE_RING(N) + deck->up + 1) % MAX_SIZE_RING(N);
    deck->count++;

    return;
}

int pop_down(ring *deck, int N) {

    int card = deck->array[deck->down];
    deck->array[deck->down] = 0;
    deck->down = ((MAX_SIZE_RING(N) + deck->down + 1) % MAX_SIZE_RING(N));
    deck->count--;

    return card;
}

int pop_up(ring *deck, int N) {

    deck->up = (MAX_SIZE_RING(N) + deck->up - 1) % MAX_SIZE_RING(N);
    int card = deck->array[deck->up];
    deck->array[deck->up] = 0;
    deck->count--;

    return card;
}

int *hex_binary(char hex_num) {

    int dec_num;
    if (hex_num >= '0' && hex_num <= '9') {
        dec_num = hex_num - 48;
    }
    else {
        dec_num = hex_num - 55;
    }

    int *bin_num = calloc(sizeof(int), 4);
    if (bin_num == NULL) {
        return NULL;
    }
    int i = 0;
    while (i < 4) {
        bin_num[3 - i] = (dec_num & 1);
        dec_num >>= 1;
        i++;
    }

    return bin_num;
}

void tosovka(ring *left, ring *right, int *comand, int N) {

    int card;
    if (comand[0] == 1) {
        if (right->count == 0) {
            free(comand);
            return;
        }
        if (comand[1] == 1) {
            card = pop_down(right, N);
        }
        else {
            card = pop_up(right, N);
        }
    }
    else {
        if (left->count == 0) {
            free(comand);
            return;
        }
        if (comand[1] == 1) {
            card = pop_down(left, N);
        }
        else {
            card = pop_up(left, N);
        }
    }

    if (comand[2] == 1) {
        if (comand[3] == 1) {
            push_down(right, card, N);
        }
        else {
            push_up(right, card, N);
        }
    }
    else {
        if (comand[3] == 1) {
            push_down(left, card, N);
        }
        else {
            push_up(left, card, N);
        }
    }
    free(comand);

    return;
}

ring *init_rb(int N) {

    ring *deck = calloc(sizeof(ring), 1);
    if (deck == NULL) {
        return NULL;
    }
    int *arr_deck = calloc(sizeof(int), MAX_SIZE_RING(N));
    if (arr_deck == NULL) {
        free(deck);
        return NULL;
    }
    deck->array = arr_deck;

    return deck;
}

void print_in_out(FILE *out, ring *deck, int N) {

    fprintf(out, "%d ", deck->count);
    for (int i = 0; deck->count != 0; i++) {
        int card = pop_up(deck, N);
        if (card != 0) {
            fprintf(out, "%d ", card);
        }
    }

    fprintf(out, "\n");

    return;
}

void free_ring(ring *deck) {
    
    free(deck->array);
    free(deck);

    return;
}