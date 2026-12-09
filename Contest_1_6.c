#include <stdio.h>

int main(void) {
    int N;
    scanf("%d", &N);
    int arr[N];
    for (int i = 0; i < N; i++) {
        scanf("%d", &arr[i]);
    }
    int max =-2132131321;
    int min = 1000000000;
    int Nmax, Nmin;
    for (int i = 0; i<N; i++) {
        if (arr[i] > max) {
            max = arr[i];
            Nmax = i+1;
        }
        if (arr[i] < min) {
            min = arr[i];
            Nmin = i+1;
    }
    }
    printf("%d %d %d %d", min, Nmin, max, Nmax);
}