#include <stdio.h>

int calcLetters(char *iStr, int *oLowerCnt, int *oUpperCnt, int *oDigitsCnt);

int main(void) {
    
    FILE *file = fopen("input.txt", "r");
    if (file == NULL){
        return 1;
    }

    char buffer[102];
    int lower = 0, upper = 0, digit = 0;
    while(fgets(buffer, sizeof(buffer), file) != NULL){
        lower = 0, upper = 0, digit = 0;
        calcLetters(buffer, &lower, &upper, &digit);
    }

    fclose(file);

    return 0;
}


int calcLetters(char *iStr, int *oLowerCnt, int *oUpperCnt, int *oDigitsCnt){
    if (iStr[0] == '\0'){
        return 0;
    }
    static int cnt;
    cnt++;
    int i = 0;
    while (iStr[i] != '\n' && iStr[i] != '\0'){

        if (iStr[i] >= '0' && iStr[i] <= '9'){
           (*oDigitsCnt)++; 
        }
        else if (iStr[i] >= 'a' && iStr[i] <= 'z'){
            (*oLowerCnt)++;
        }
        else if (iStr[i] >= 'A' && iStr[i] <= 'Z'){
            (*oUpperCnt)++;
        }
        i++;
    }

    printf("Line %d has %d chars: %d are letters (%d lower, %d upper), %d are digits.\n",cnt, i, *oLowerCnt + *oUpperCnt, *oLowerCnt,*oUpperCnt, *oDigitsCnt);

    return i;
}