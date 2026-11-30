#include <stdio.h>
#include <stdlib.h>

long long factorial(int N);

int main(void) {

    int q;
    scanf("%d", &q);
    

    return 0;
}

long long factorial(int N) {
    long long fact = N;
    if (N > 1){
        return fact * factorial(N - 1);
    }
    return N;
}