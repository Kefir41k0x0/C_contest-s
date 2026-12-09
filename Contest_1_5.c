#include <stdio.h>
#include <math.h>


int main(void){
    float A, B;
    scanf("%f", &A);
    scanf("%f", &B);
    float K1 = floor(A / B);
    float K2 = ceil(A / B);
    float K3 = trunc(A / B);
    int K4 = ((int)A % (int)B);
    if (K4 < 0){
        K4 += (int)B;
    }
    printf("%d %d %d %d", (int)K1, (int)K2, (int)K3,  K4);
}