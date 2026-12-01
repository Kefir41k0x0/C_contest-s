#include <stdio.h>
#include <stdlib.h>

typedef struct LongNum_s {
    int len;
    int arr[500];
} LongNum;

LongNum fibonachi_LongNum(int N);
LongNum plus_LongNum(LongNum a, LongNum b);

#define MAX(a, b) (((a) > (b)) ? (a) : (b))

int main(void) {

    FILE *file = fopen("input.txt", "r");
    if (file == NULL) {
        return 1;
    }
    
    int N;
    if (fscanf(file, "%d", &N) != 1) {
        return 1;
    }
    fclose(file);
    LongNum N_fib = fibonachi_LongNum(N);

    for (int i = N_fib.len - 1; i >= 0; i--) {
        printf("%d", N_fib.arr[i]);
    }

    return 0;
}

LongNum fibonachi_LongNum(int N) {

    LongNum N_fib = {1, 1};

    /*if (N < 3) {
        return N_fib;
    } 
    return plus_LongNum(fibonachi_LongNum(N - 1), fibonachi_LongNum(N - 2));*/
    LongNum *arr_fib = calloc(sizeof(LongNum), N + 1);
    arr_fib[1] = N_fib;
    arr_fib[2] = N_fib;

    for (int i = 3; i < N + 1; i++) {
        arr_fib[i] = plus_LongNum(arr_fib[i - 1], arr_fib[i - 2]);
    }

    LongNum result = arr_fib[N];
    free(arr_fib);

    return result;
}

LongNum plus_LongNum(LongNum a, LongNum b) {

    int len_max = MAX(a.len, b.len);
    LongNum buffer = {0, 0};
    LongNum result = {len_max, 0};

    for (int i = 0; i < len_max; i++) {
        result.arr[i] = (a.arr[i] + b.arr[i]);
        if (result.arr[i] > 9) {
            (buffer.arr[i + 1])++;
            (buffer.len) = i + 2;
            (result.arr[i]) -= 10;
        }
    }

    if (buffer.len != 0) {
        result = plus_LongNum(result, buffer);
    }

    if (result.arr[result.len] != 0) {
        result.len++;
    }

    return result;
}