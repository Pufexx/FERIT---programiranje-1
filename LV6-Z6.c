#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAX 40
int pesudo_slucajni(int a, int b){
    return rand() % (b - a +1) +a;
}
int main(void){
    srand((unsigned)time(NULL));
    int a=-30, b=70, x[MAX], i, j, postoji;;
    pesudo_slucajni(a, b);
    for(i=0; i<MAX; i++){
        do{
            x[i] = pesudo_slucajni(a, b);
            postoji=0;

        for(j=0; j<i; j++){
            if (x[j] == x[i]) {
                    postoji = 1;
                    break;
                }
        }
        }while(postoji);
        printf("%d ", x[i]);
    }
    return 0;
}