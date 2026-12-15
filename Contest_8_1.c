#include <stdio.h>
#include <stdlib.h>

char *init_num(FILE *in);
char *sum_hex(char *A, char*B);
long long hex_to_dec(char *hex_num);
char *dec_to_hex(long long dec_num);
long long ll_pow(long long num, int pow);
void swap(char *a, char *b);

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

    FILE *file_out = fopen("output.txt", "w");
    if (file_out == NULL) {
        return 1;
    }

    char *sum = sum_hex(A, B);
    if (sum == NULL) {
        return 1;
    }

    for (int i = 0; i < 4; i++) {
        fprintf(file_out, "%c%c ", sum[2 * i], sum[2 * i + 1]);
    }

    fclose(file_out);
    free(A);
    free(B);
    free(sum);

    return 0;
}

char *init_num(FILE *in) {

    char *A = calloc(sizeof(char), 9);
    if (A == NULL) {
        return NULL;
    }
    for (int i = 0; i < 8; i++) {
        if (fscanf(in, " %c", &A[i]) != 1) {
            free(A);
            return NULL;
        }
    }
    A[8] = '\0';

    return A;
}

char *sum_hex(char *A, char*B) {
    printf("%s %s\n", A, B);
    long long tmp_A = hex_to_dec(A);
    printf("A = %d\n", tmp_A);
    long long tmp_B = hex_to_dec(B);
    printf("B = %d\n", tmp_B);

    long long tmp_sum = (tmp_A + tmp_B) / 2;
    printf("%d\n", tmp_sum);
    char *hex_sum = dec_to_hex((unsigned long long)tmp_sum);
    if (hex_sum == NULL) {
        return NULL;
    }

    return hex_sum;
}

long long hex_to_dec(char *hex_num) {

    long long dec_num = 0;
    for (int i = 0; i < 4; i++) {
        if (hex_num[i * 2] >= '0' && hex_num[i * 2] <= '9') {
            dec_num += (hex_num[i * 2] - 48) * ll_pow(16, 2 * i + 1);
        } 
        else {
            dec_num += (hex_num[i * 2] - 55) * ll_pow(16, 2 * i + 1);
        } 
        if (hex_num[i * 2 + 1] >= '0' && hex_num[i * 2 + 1] <= '9') {
            dec_num += (hex_num[i * 2 + 1] - 48) * ll_pow(16, 2 * i);
        } 
        else {
            dec_num += (hex_num[i * 2 + 1] - 55) * ll_pow(16, 2 * i);
        } 
    }

    if (hex_num[6] >= '8') {
        dec_num *= -1;
    }

    return dec_num;
}

char *dec_to_hex(long long dec_num) {

    char *hex_num = calloc(sizeof(char), 9);
    if (hex_num == NULL) {
        return NULL;
    }
    char digits[] = "0123456789ABCDEF";
    int i = 0;

    while (dec_num > 0) {
        hex_num[i++] = digits[dec_num % 16];
        dec_num /= 16;
    }

    for (i; i < 8; i++) {
        hex_num[i] = '0';
    }
    hex_num[8] = '\0';

    for (int i = 0; i < 4; i++) {
        swap(&hex_num[i * 2], &hex_num[i * 2 + 1]);
    }

    return hex_num;
}

long long ll_pow(long long num, int pow) {
    long long res = 1;
    for (int i = 0; i < pow; i++) {
        res *= num;
    }

    return res;
}

void swap(char *a, char *b) {
    char t = *a;
    *a = *b;
    *b = t;

    return;
}
