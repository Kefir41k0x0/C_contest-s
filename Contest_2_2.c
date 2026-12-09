#include <stdio.h> 
#include <string.h>

int sumK(int *arr, int N);

int main(void) {

    int N;
    scanf("%d", &N);
    int arr[N];
    for (int i = 0; i < N; i++){
        scanf("%d", &arr[i]);
    }
    int *ptr;
    ptr = arr;
    sumK(ptr, N);

    return 0;
}

int sumK(int *arr, int N){

    long long OK[N];
    memset(OK, 0, sizeof(OK));
    for (int k = 0; k < (N); k++){
        for (int i = k; i < (N); i += k + 1){
            OK[k] += arr[i];
        }
    
    }
    for (int i = 0; i < (N); i++) {
        printf("%d\n", OK[i]);
    }
}