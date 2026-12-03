#include <stdio.h>
#include <stdlib.h>

int main(void) {

    int dec_num = 13;
    int *bin_num = calloc(sizeof(int), 4);
    int i = 0;
    while (i < 4) {
        bin_num[3 - i] = (dec_num & 1);
        dec_num >>= 1;
        printf("%d %d\n", bin_num[3 - i], dec_num);
        i++;
    }

    for (int i = 0; i < 4; i++) {
        printf("%d", bin_num[i]);
    }


    return 0;
}
