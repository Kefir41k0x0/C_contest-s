#include <stdio.h>

void printTime(int h, int m, int s);

int main(void){

    int N;
    scanf("%d", &N);

    for (int i = 0; i < N; i++){
        int h, m, s;
        scanf("%d %d %d", &h, &m, &s);
        printTime(h, m, s);
}
    return 0;
}


void printTime(int h, int m, int s){

    printf("%02d:%02d:%02d\n", h, m ,s);
}