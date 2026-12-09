#include <stdio.h>
#include <stdlib.h>

int raznica_mnojestv(int n_A, int *A, int n_B, int *B);
int compare(const void *a, const void *b);

int main(void){

    int n_A;
    scanf("%d", &n_A);
    int A[n_A];
    for (int i = 0; i < n_A; i++){
        scanf("%d", &A[i]);
    }

    int n_B;
    scanf("%d", &n_B);
    int B[n_B];
    for (int i = 0; i < n_B; i++){
        scanf("%d", &B[i]);
    }
    qsort(A, n_A, sizeof(int), compare);
    qsort(B, n_B, sizeof(int), compare);
    raznica_mnojestv(n_A, &A[0], n_B, &B[0]);

    return 0;
}

int raznica_mnojestv(int n_A, int *A, int n_B, int *B){
    int i = 0;
    int j = 0;
    int count = 0;

    while (i < n_A){
        int value = A[i];
        while (j < n_B && B[j] < value){
            j++;
        }
        if (j == n_B || B[j] != value){
            A[count] = value;
            count++;
        }
        while (i < n_A && A[i] == value){
            i++;
        }
    }

    printf("%d\n", count);
    for (int i = 0; i < count; i++){
        printf("%d ", A[i]);
    }
}   


int compare(const void *a, const void *b){
    int x = *(const int*)a;
    int y = *(const int*)b;
    return (x > y) - (y > x);
}