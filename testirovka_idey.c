#include <stdio.h>
#include <stdlib.h>

#define FACT(N) ((N) * (FACT(N - 1)))

int main(void) {

    
    int i = 2;
    if (i == 2) {
        perror("i = 2");
        printf("%d", i);
    }
    return 0;
}
