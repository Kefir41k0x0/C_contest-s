#include <stdio.h>
#include <stdlib.h>

long long factorial(int N);

int main(void) {

    

    return 0;
}

long long factorial(int N) {
    long long fact = N;
    if (N > 1){
        return fact * factorial(N - 1);
    }
    return N;
}