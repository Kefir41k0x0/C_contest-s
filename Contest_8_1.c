#include <stdio.h>
#include <stdlib.h>

char *init_num(FILE *in);
char *sum_hex(char *A, char*B);
long long hex_to_dec(char *hex_num);
char *dec_to_hex(long long dec_num);

int main(void) {

    FILE *file_in = fopen("input.txt", "r");
    if (file_in == NULL) {
        return 1;
    }

    char *A = init_num(file_in);
    if (A == NULL) {
        return 1;
    }

    char *B = init_num(file_in);
    if (B == NULL) {
        free(A);
        return 1;
    }

    fclose(file_in);

    FILE *file_out = fopen("input.txt", "wb");
    if (file_out == NULL) {
        return 1;
    }

    fclose(file_out);
    free(A);
    free(B);

    return 0;
}

char *init_num(FILE *in) {

    char *A = calloc(sizeof(char), 9);
    if (A == NULL) {
        return 1;
    }
    for (int i = 0; i < 8; i++) {
        if (fscanf(in, " %c", &A[i]) != 1) {
            free(A);
            return 1;
        }
    }
    A[8] = '\0';

    return A;
}

char *sum_hex(char *A, char*B) {
    
    long long tmp_A = hex_to_dec(A);
    long long tmp_B = hex_to_dec(B);

    long long tmp_sum = (tmp_A + tmp_B) / 2;
    char *hex_sum = dec_to_hex(tmp_sum);

    return hex_sum;
}

long long hex_to_dec(char *hex_num) {



}

char *dec_to_hex(long long dec_num) {

    
}