#include <stdio.h>

int main(void) {

    int new_num = 7;
    int binary[4] = {0};
    int i = 0;
    while (new_num != 0) {
        binary[3 - i] = (new_num && 1);
        new_num >>= 1;
        i++;
    }

    for (int i = 0; i < 4; i++) {
        printf("%d", binary[i]);
    }

    return 0;
}
