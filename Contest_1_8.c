#include <stdio.h>
#include <math.h>

int main(void) {
    int H, M, S, K;
    int h,m,s;
    scanf("%d %d %d %d", &H, &M, &S, &K );
    int time = H*3600 + M* 60 + S + K;
    while (time >= 24*3600){
        time -= 24*3600;
    }
    s = time % 60;
    h = time / 3600;
    m = (time - s - h*3600) / 60;
    printf("%d %d %d", h, m, s);
}