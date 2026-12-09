#include <stdio.h>

void plohad(int x, int y, int z);

int main(void) {

    int x,y,z;
    scanf("%d", &x);
    scanf("%d", &y);
    scanf("%d", &z);
    plohad(x,y,z);
}

void plohad(int x, int y, int z) {

    if (x <= 0){
        printf("%d\n", -1);
    }
    else if (y <= 0){
        printf("%d\n", -2);
    }
    else if (z <= 0) {
        printf("%d\n", -3);
    }
    else{
        printf("%d\n", 2 * ((x*y)+ (y*z) + (x*z)));
    }
}