#include <stdio.h>
#include <string.h>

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

void printStats(NameStats *oNames, AgeStats *oAges);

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
        fscanf(file, "%s", &array[i].name);
        fscanf(file, "%d", &array[i].age);
        fscanf(file, "%s", trash);
    }

    fclose(file);

    NameStats oNames = {0, 0};
    AgeStats oAges = {0, 0, 0};

    calcStats(array, N, &oNames, &oAges);

    printStats(&oNames, &oAges);

    return 0;
}

void calcStats(const Label *arr, int cnt, NameStats *oNames, AgeStats *oAges) {

    for (int i = 0; i < cnt; i++) {
        if (arr[i].age >= 18) {
            (oAges->cntAdults)++;
        }
        if (arr[i].age < 14) {
            (oAges->cntKids)++;
        }
        if (strlen(arr[i].name) > 10) {
            (oNames->cntLong)++;
        }
        (oAges->cntTotal)++;
        (oNames->cntTotal)++;
    }

    return;
}

void printStats(NameStats *oNames, AgeStats *oAges) {

    printf("names: total = %d\n\
names: long = %d\n\
ages: total = %d\n\
ages: adult = %d\n\
ages: kid = %d\n", oNames->cntTotal, oNames->cntLong,\
oAges->cntTotal, oAges->cntAdults, oAges->cntKids);

    return;
}