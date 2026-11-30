#include <stdio.h>

typedef struct DateTime_s {
    int year, month, day;
    int hours, minutes, seconds;
} DateTime;

int days_in(const DateTime *ptr);
int seconds_in(const DateTime *ptr);
DateTime min(const DateTime * arr, int cnt);
void printDatetime(DateTime a);

int main(void){

    int N;
    scanf("%d", &N);

    DateTime arr[N];
    for (int i = 0; i < N; i++){
        int year, month, day;
        int hours, minutes, seconds;
        scanf("%d %d %d %d %d %d", &year, &month, &day, &hours, &minutes, &seconds);
        arr[i].year = year;
        arr[i].month = month;
        arr[i].day = day;
        arr[i].hours = hours;
        arr[i].minutes = minutes;
        arr[i].seconds = seconds;
    }
    
    DateTime minimal = min(arr, N);

    printDatetime(minimal);

    return 0;
}

int days_in(const DateTime *ptr){
    int days = 0;
    days += (ptr->day + (ptr->month * 30) + (ptr->year * 365));
    return days;
}

int seconds_in(const DateTime *ptr){
    int second = 0;
    second += (ptr->seconds + (ptr->hours * 3600) + (ptr->minutes * 60));
    return second;
}

DateTime min(const DateTime *arr, int cnt){
    DateTime minimal = {5000, 12, 31, 23, 59, 59};

    for (int i = 0; i < cnt; i++){
        if (days_in(&minimal) > days_in(&arr[i])){
            minimal = arr[i];
        }
        else if (days_in(&minimal) < days_in(&arr[i])){
            continue;
        }
        else{
            if (seconds_in(&minimal) > seconds_in(&arr[i])){
                minimal = arr[i];
            }
            else{
                continue;
            }
        }
    }

    return minimal;
}

void printDatetime(DateTime a){
    printf("%d %d %d %d %d %d", a.year, a.month,\
         a.day, a.hours, a.minutes, a.seconds);
    return;
}

