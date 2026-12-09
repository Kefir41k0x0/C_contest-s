#include <stdio.h>

int sumN(int N);

int main(void) {
    int N;
    scanf("%d", &N);
    sumN(N);
}

int sumN(int N) {
    int sum = 0;
    for (int i = 0; i <= N; i++) {
        sum += i;
    }
    printf("%d\n", sum);
}