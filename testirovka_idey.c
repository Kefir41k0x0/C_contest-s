#include <stdio.h>
#include <string.h>

int fibonachi_N(int N);

int main(void) {

    char arr[3] = "HI";
    printf("%d", strlen(arr));

    return 0;
}

int fibonachi_N(int N) {

    if (N < 3) {
        return 1;
    }
    return fibonachi_N(N - 1) + fibonachi_N(N - 2);
}