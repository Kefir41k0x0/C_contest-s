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


/*  [(two,0), (four, 1), (one, 2), (three, 3), (zero, 4)]             
    [(zero, 4), (one, 2), (two, 0), (three, 3), (four, 1)]                            */