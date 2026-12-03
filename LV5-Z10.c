#include <stdio.h>
#define MAX 15
int main(void){
     double a[MAX];
     double min, max;
     int n, i, imin=0, imax=0;
     do{
         scanf("%d", &n);
     }while(n<=3 || n>=13);
     for(i=0; i<n; i++){
         scanf("%lf", &a[i]);
     }
        min = a[0];
        max = a[0];
        for(i=0; i<n; i++){
            if(a[i]<min){
                min = a[i];
                imin = i;
            }
            if(a[i]>max){
                max = a[i];
                imax = i;
            }
        }
        a[imin] = max;
        a[imax] = min;
        for(i=0; i<n; i++){
            printf("%.2f ", a[i]);
        }
    return 0;
}