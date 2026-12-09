#include <stdio.h>

void sort(int *arr, int N);
void swap(int *a, int *b);

int main(void){

    int N;
    scanf("%d", &N);
    int arr[N];
    for (int i = 0; i < N; i++){
        scanf("%d", &arr[i]);
    }    

    sort(&arr[0], N);

    for (int i = 0; i < N; i++){
        printf("%d ", arr[i]);
    }
    return 0;
}

void swap(int *a, int *b){

    int t = *a;
    *a = *b;
    *b = t;
}

void sort(int *arr, int N){

    for (int i = 0; i < N - 1; i++){
        for (int j = i + 1; j < N; j++) {
            if (arr[i] > arr[j]){
                swap(&arr[i], &arr[j]);
            }
        }
    }

}