#include <stdio.h>
int main(void){
    float a[10], max=0, min=0;
    for(int i=0; i<10; i++){
        scanf("%f", &a[i]);
        if(a[i] > max){
            max = a[i];
        }
        if(a[i] < min || i == 0){
            min = a[i];
        }
    }
    if(max==min){
        printf("%.2f", max);
    }else{
        printf("%.2f %.2f", max, min);  
    }
    return 0;
}