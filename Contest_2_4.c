#include <stdio.h>

int SUM(int *arr, int N);

int main(void){

    int N;
    scanf("%d", &N);
    int arr[N];
    for (int i = 0; i < N; i++){
        scanf("%d", &arr[i]);
    }
    int *ptr = arr;
    SUM(ptr, N);

    return 0;
}

int SUM(int *arr, int N){

    int L = 0;
    int R = 0;
    int mxsum = -10003;
    for (int i = 0; i < N; i++){
        int c = 0;
        for (int j = i; j < N; j++){
            c += arr[j];
            if (c > mxsum) {
                mxsum = c;
                L = i;
                R = j;
            }
        }
    }
    printf("%d %d %d", L, R, mxsum);
    
}