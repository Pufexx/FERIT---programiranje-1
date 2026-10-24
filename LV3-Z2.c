#include <stdio.h>
int main(void){
    int x;
    char c='*';
    scanf("%d", &x);
    if(x<=25 && x>=5){
        for(int i=0;i<x+1;i++){
            for(int j=0;j<i;j++){
            printf("%c", c);
            }
            printf("\n");
        }
    }
    else{
        return 0;
    }
    return 0;
}