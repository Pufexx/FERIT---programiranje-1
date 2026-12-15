#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define N 50

int main(void){
    int a[N], i;
    printf("Prvi niz: ");
    srand((unsigned)time(NULL));
    for(i=0;i<N;i++){
        a[i] = rand() % 201 - 100;
        printf("%d ", a[i]);
    }
    printf("\nDrugi niz: ");
    for(i=0;i<N;i++){
        if(rand() % 100 < 22){
            a[i] *= 2;
        }
        printf("%d ", a[i]);
    }
    return 0;
}