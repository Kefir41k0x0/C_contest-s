#include <stdio.h>

int main(void){
    int N;
    int a = 0;
    scanf("%d", &N);
    for (int i = 2; i*i <= N; i++){
        if (N % i == 0){
            printf("NO\n");
            a++;
            break;
        }
    }
    if (N == 1){
        a++;
        printf("NO\n");
    }
    if (a == 0){
        printf("YES\n");
    }
    return 0;
}