#include <stdio.h>
#include <stdlib.h>

typedef struct ring_buffer_s {
    int *array;
    int down;
    int up;
    int count;
} ring;

ring *init_rb(int N);
void push_down(ring *deck, int value);
void push_up(ring *deck, int value);
int pop_down(ring *deck);
int pop_up(ring *deck);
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

    ring *left = init_rb(N);
    ring *right = init_rb(N);
    
    char *operation = calloc(sizeof(char), M);
    if (operation == NULL) {
        return 1;
    }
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

void push_down(ring *deck, int value) {


    return;
}

void push_up(ring *deck, int value) {

    return;
}

int pop_down(ring *deck) {

}

int pop_up(ring *deck) {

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
        perror("NULL");
    }
    int i = 0;
    while (dec_num != 0) {
        bin_num[3 - i] = (dec_num && 1);
        dec_num >>= 1;
        i++;
    }

    return bin_num;
}

void tosovka(ring *left, ring *right, int *comand) {

    return;
}

ring *init_rb(int N) {

    ring *deck = calloc(sizeof(ring), 1);
    if (deck == NULL) {
        perror("NULL");
    }
    int *arr_deck = calloc(sizeof(int), 2*N + 1);
    if (arr_deck == NULL) {
        perror("NULL");
    }
    deck->array = arr_deck;

    return deck;
}