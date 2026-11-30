#include <stdio.h>

typedef struct Label_s {
    char name[16];
    int age;
} Label;

typedef struct Namestats_s {
    int cntTotal;
    int cntLong;
} NameStats;

typedef struct AgeStats_s {
    int cntTotal;
    int cntAdults;
    int cntKids;
} AgeStats;

void calcStats(const Label *arr, int cnt, NameStats *oNames, AgeStats *oAges);


int main(void) {

    FILE *file = fopen("input.txt", "r");
    if (file == NULL) {
        return 1;
    }

    int N;
    if (fscanf(file, "%d", &N) != 1) {
        return 1;
    }

    char trash[5];
    Label array[N];
    for (int i = 0; i < N; i++) {
        fscanf(file, "%s", array[i].name);
        fscanf(file, "%d", array[i].age);
        fscanf(file, "%s", trash);
    }

    fclose(file);

    for (int i = 0; i < N; i++) {
        printf("%s %d\n", array[i].name, array[i].age);
    }
    
    printf("%d\n", N);
    return 0;
}