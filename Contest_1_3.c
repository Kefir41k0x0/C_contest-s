#include <stdio.h>


int main(void){
    int N;
    int sumN = 0;
    scanf("%d", &N);
    int arr[N];
    for (int i = 0; i < N; i++){
        scanf("%d", &arr[i]);
    }
    for (int i =0; i< N; i++) {
        if (arr[i] % 2 == 0){
            sumN += arr[i];
        }
    }
    printf("%d\n", sumN);
    return 0;
}