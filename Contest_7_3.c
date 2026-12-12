#include <stdio.h>
#include <stdlib.h>

char *init_bit_arr(FILE *in, int N);
int *bin_to_dec(char *bin_arr, int size);
void print_to_out(FILE *out, int *dec, int size);

int main(void) {

    FILE *file_in = fopen("input.txt", "r");
    if (file_in == NULL) {
        return 1;
    }

    int N;
    if (fscanf(file_in, "%d", &N) != 1) {
        return 1;
    }

    int size_arr = N % 8 == 0 ? N : N + (8 - N % 8);
    char *bit_arr = init_bit_arr(file_in, N);
    if (bit_arr == NULL) {
        return 1;
    }

    int *dec_arr = bin_to_dec(bit_arr, size_arr);
    if (dec_arr == NULL) {
        return 1;
    }

    fclose(file_in);

    FILE *file_out = fopen("output.txt", "w");
    if (file_out == NULL) {
        return 1;
    }

    print_to_out(file_out, dec_arr, size_arr);

    fclose(file_out);
    free(bit_arr);
    free(dec_arr);

    return 0;
}

char *init_bit_arr(FILE *in, int N) {

    int size = N % 8 == 0 ? N : N + (8 - N % 8);
    char *array = calloc(sizeof(int), size + 1);
    if (array == NULL) {
        return NULL;
    }

    for (int i = 0; i < size; i++) {
        if (i < N) {
            if (fscanf(in, " %c", &array[i]) != 1) {
                free(array);
                return NULL;
            }
        }
        else {
            array[i] = '0';
        }
    }

    return array;
}

int *bin_to_dec(char *bin_arr, int size) {

    int cnt_digit = size / 8;
    int *dec_arr = calloc(sizeof(int), cnt_digit);
    if (dec_arr == NULL) {
        return NULL;
    }

    for (int i = 0; i < cnt_digit; i++) {
        int digit = 0;
        for (int j = 0; j < 8; j++) {
            if (bin_arr[i * 8 + j] == '1') {
                digit += (1 << j);
            }
        }
        dec_arr[i] = digit;
    }

    return dec_arr;
}

void print_to_out(FILE *out, int *dec, int size) {

    for (int i = 0; i < size / 8; i++) {
        fprintf(out, "%d ", dec[i]);
    }

    return;
}