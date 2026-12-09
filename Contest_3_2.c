#include <stdio.h>

void reverse(char *start, int len);
void swap(char *a, char *b);

int main(void){

    int N;
    scanf("%d", &N);

    for (int i = 0; i < N; i++){
        char arr[101];
        scanf("%100s", &arr);
        int len = 0;
        for (int j = 0; arr[j] != '\0'; j++){
            len++;
        }
        reverse(&arr[0], len);
        printf("%s\n", arr);
    }

    return 0;
}

void reverse(char *start, int len){

    for (int i = 0; i < len/2; i++){
        swap(&start[i], &start[len - 1 - i]);
    }

    return;
}

void swap(char *a, char *b){

    char t = *a;
    *a = *b;
    *b = t;

    return;
}