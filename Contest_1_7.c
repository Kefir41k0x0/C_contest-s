#include <stdio.h>
#include <math.h>

int main(void) {
    int N, M, P, K, L;
    scanf("%d%d%d%d%d", &N, &M, &P, &K, &L);
    int naet = (int)ceil((float)M / (L*(P-1) + K));
    int chet = (int)ceil((float)N / naet);
    int pod = (int)ceil((float)chet / L);
    int et = chet - L*(pod-1);
    printf("%d %d", pod, et);
}