#include <stdio.h>
#include <string.h>

int week_day(char *arr);

int main(void) {

    FILE *file_in = fopen("input.txt", "r");
    if (file_in == NULL) {
        return 1;
    }

    char day[4];
    if (fscanf(file_in, "%s", day) != 1) {
        return 1;
    }
    fclose(file_in);

    int result = week_day(day);

    FILE *file_out = fopen("output.txt", "w");

    fprintf(file_out, "%d", result);
    fclose(file_out);

    return 0;
}

int week_day(char *arr) {

    if (strcmp(arr, "Mon") == 0) {
        return 1;
    }
    else if (strcmp(arr, "Tue") == 0) {
        return 2;
    }
    else if (strcmp(arr, "Wed") == 0) {
        return 3;
    }
    else if (strcmp(arr, "Thu") == 0) {
        return 4;
    }
    else if (strcmp(arr, "Fri") == 0) {
        return 5;
    }
    else if (strcmp(arr, "Sat") == 0) {
        return 6;
    }
    else if (strcmp(arr, "Sun") == 0) {
        return 7;
    }
    perror("No day");    
}