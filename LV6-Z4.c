#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define MAX 100
int main(void){
    int a[MAX], i, gg = 1010, dg = -1010;
    srand((unsigned)time(NULL));
    for(i = 0; i < MAX; i++){
        do{
        a[i] = rand() % ( gg - dg + 1 ) + dg;
        }while(a[i] % 6 != 0);
        printf("%d ", a[i]);
    }
    return 0;
}