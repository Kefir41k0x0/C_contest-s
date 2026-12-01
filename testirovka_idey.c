#include <stdio.h>

int fibonachi_N(int N);

int main(void) {

    int N = 12;
    int fib_N = fibonachi_N(N);
    printf("%d", fib_N);

    return 0;
}

int fibonachi_N(int N) {

    if (N < 3) {
        return 1;
    }
    return fibonachi_N(N - 1) + fibonachi_N(N - 2);
}