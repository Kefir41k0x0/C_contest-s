#include <stdio.h>

int slova(char symbol, char *flag, int *count);

int main(void){

    char flag = 0;
    char symbol;
    int count = 0;
    while (symbol != '\n'){
        scanf("%c", &symbol);
        slova(symbol, &flag, &count);
    }

    printf("%d", count);
    return 0;
}

int slova(char symbol, char *flag, int *count){

    if ((symbol >= 'A') && (symbol <= 'z') && (*flag == 0)){
        (*count)++;
        *flag = 1;
    }
    if ((symbol < 'A') || (symbol > 'z')){
        *flag = 0;
    }
    return 0;
}