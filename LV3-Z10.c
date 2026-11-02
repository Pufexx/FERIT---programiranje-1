#include <stdio.h>
int x=0;
int main(void){
    for(int i=100; i<1000; i++){
        x=i%10;
        if(x%3==0 && x!=0){
        printf("%d\n",i);
    }
}
    return 0;
}