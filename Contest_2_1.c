#include <stdio.h> 
#include <string.h>

int srav(int *arr, int N);

int main(void) {

    int N;
    scanf("%d", &N);
    int arr[N];
    for (int i = 0; i < N; i++){
        scanf("%d", &arr[i]);
    }
    int *ptr;
    ptr = arr;
    srav(ptr, N);

    return 0;
}

int srav(int *arr, int N){

    int OK[N];
    memset(OK, 0, sizeof(OK));
    for (int i = 0; i < N; i++){
        int c = 0;
        for (int j = i + 1; j < N; j++){
            if (arr[i] > arr[j]){
                OK[i]++;
            }
        }
    }
    for (int i = 0; i < N; i++){
        printf("%d ", OK[i]);
    }
}