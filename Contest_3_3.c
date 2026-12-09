#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char* concat(char *first, char *second);

int main(void){

    int N;
    scanf("%d", &N);
    char *first = calloc(N * 100 + 1, sizeof(char));
    if (first == NULL){
        return 1;
    }
    scanf("%100s", first);
    char *ptr = first + strlen(first);
    char second[101];

    for (int i = 0; i < N - 1; i++){
        scanf("%100s",second);
        ptr = concat(ptr, second);
    }

    printf("%s\n", first);
    return 0;
}

char* concat(char *first, char *second){

    int j = 0;
    while (second[j] != '\0'){
        first[j] = second[j];
        j++;
    }
    first[j] = '\0';

    return first + j;
}