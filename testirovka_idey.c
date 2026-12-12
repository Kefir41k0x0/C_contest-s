#include <stdio.h>
#include <stdlib.h>

#define FACT(N) ((N) * (FACT(N - 1)))

int main(void) {

    
    printf("%d", 1 << 7);

    return 0;
}


/*    [(zero, 4), (one, 2), (two, 0), (three, 3), (four, 1)]                    */