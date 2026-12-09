#include <stdio.h>
#include <stdbool.h>

int funcia(int N, int M, int *arr_x, int *arr_y, int *arr_P);

bool proverka_1(int M, int *arr_x, int *arr_y);
bool proverka_2(int N, int M, int *arr_x, int *arr_y, int *arr_P);
bool proverka_3(int M, int *arr_x, int *arr_y);
bool proverka_4(int N, int M, int *arr_x, int *arr_y, int *arr_P);
bool proverka_5(int *itog);

int main(void){

    int N, M;
    scanf("%d %d", &N, &M);

    int arr_x[M], arr_y[M];
    for (int i = 0; i < M; i++){
        scanf("%d %d", &arr_x[i], &arr_y[i]);
    }

    int arr_P[N];
    for (int i = 0; i < N; i++){
        arr_P[i] = i + 1;
    }

    funcia(N, M, &arr_x[0], &arr_y[0], &arr_P[0]);

    return 0;
}


int funcia(int N, int M, int *arr_x, int *arr_y, int *arr_P){

    int itog[5] = {0,0,0,0,0};

    if (proverka_1(M, &arr_x[0], &arr_y[0])){
        itog[0] = 1;

        if (proverka_2(N, M, &arr_x[0], &arr_y[0], &arr_P[0])) {
            itog[1] = 2;
        }
        if (proverka_3(M, &arr_x[0], &arr_y[0])){
            itog[2] = 3;
        }
        if (proverka_4(N, M, &arr_x[0], &arr_y[0], &arr_P[0])){
            itog[3] = 4;
        }
        if (proverka_5(&itog[0])){
            itog[4] = 5;
        }
        for (int i = 0; i < 5; i++){
            if (itog[i] != 0){
                printf("%d ", itog[i]);
            }

        }
    }
    else {
        printf("%d", 0);
    }
    
    return 0;
}

bool proverka_1(int M, int *arr_x, int *arr_y){
    for (int i = 0; i < M - 1; i++){
        for (int j = i + 1; j < M; j++){
            if ((arr_x[i] == arr_x[j]) && (arr_y[i] != arr_y[j])){
                return false;
            }
        }
    }
    return true;

}

bool proverka_2(int N, int M, int *arr_x, int *arr_y, int *arr_P){
    if (N > M){
        return false;
    }
    else{
        for (int i = 0; i < N; i++){
            bool proverka_na_x = false;
            for (int j = 0; j < M; j++){
                if (arr_P[i] == arr_x[j]){
                    proverka_na_x = true;
                    break;
                }
            }
            if (proverka_na_x == false){
                return false;
            }
        }
        return true;
    }

}

bool proverka_3(int M, int *arr_x, int *arr_y){
    for (int i = 0; i < M - 1; i++){
        for (int j = i + 1; j < M; j++){
            if ((arr_y[i] == arr_y[j]) && (arr_x[i] != arr_x[j])){
                return false;
            }
        }
    }
    return true;

}

bool proverka_4(int N, int M, int *arr_x, int *arr_y, int *arr_P){
    if (N > M){
        return false;
    }
    else{
        for (int i = 0; i < N; i++){
            bool proverka_na_y = false;
            for (int j = 0; j < M; j++){
                if (arr_P[i] == arr_y[j]){
                    proverka_na_y = true;
                    break;
                }
            }
            if (proverka_na_y == false){
                return false;
            }
        }
        return true;
    }

}

bool proverka_5(int *itog){
    if (itog[2] == 3 && itog[3] == 4){
        return true;
    }
    else{
        return false;
    }
}