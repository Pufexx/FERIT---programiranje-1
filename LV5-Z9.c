#include <stdio.h>
#define MAX 15
int main(void){
    int m, i, j;
    double a[MAX][MAX];
    do{
        scanf("%d", &m);
    }while(m<=3 || m>=13);

    for(i=0; i<m; i++){
        for(j=0; j<m; j++){
            scanf("%lf", &a[i][j]);
        }
    }
    for(i=0; i<m; i++){
        for(j=0; j<m; j++){
            if(i+j>m-1 && j>i && a[i][j]>0){
                printf("%.2f ", a[i][j]);
            }
        }
    }
    return 0;
}