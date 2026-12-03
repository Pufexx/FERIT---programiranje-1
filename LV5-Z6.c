#include <stdio.h>
int main(void){
    int q, i;
    do{
        scanf("%d", &q);
    }while(q<=5 || q>12);
    float a[q];
    for(i=0;i<q;i++){
        scanf("%f", &a[i]);
    }
    for(i=0;i<q;i++){
        if(i%2==0){
            a[i]=a[i]/10;
        }else{
            a[i]=a[i]/(-10);
        }
    }
    for(i=0;i<q;i++){
        printf("%.2f ", a[i]);
    }
    return 0;
}