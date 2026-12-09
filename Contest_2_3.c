#include <stdio.h>
#include <string.h>

int Gist(int* arr, int N, int mx);

int main(void){

    int N;
    scanf("%d", &N);
    int arr[N];
    int mx = 0;
    for (int i = 0; i < N; i++){
        scanf("%d", &arr[i]);
        if (arr[i] > mx){
            mx = arr[i];
        }
    }
    int *ptr = arr;
    Gist(ptr, N, mx);

    return 0;
}


int Gist(int* arr, int N, int mx){
    int OK[N];
    memset(OK, 0, sizeof(OK));
    int chisl[mx + 1];
    memset(chisl, 0, sizeof(chisl));
    for (int i = 0; i < N; i++){
        if (chisl[arr[i]] != 0) {
            continue;
        }
        int c = 1;
        for (int j = i + 1; j < N; j++) {
            if (arr[i] == arr[j]){
                c++;
            }
        }
        if (chisl[arr[i]] < c){
            chisl[arr[i]] = c;
        }
    }
    for (int i = 0; i < (mx + 1); i++){
        if (chisl[i] > 0) {
            printf("%d: %d\n", i, chisl[i]);
        }
    }
}