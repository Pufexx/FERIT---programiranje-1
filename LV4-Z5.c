#include <stdio.h>

int Znak(int x){
    if(x>=65 && x<=90){
        x = x + 32;
        return x;
    }else{
        return x;
    }
}
int main(void){
    char x;
    scanf("%c", &x);
    printf("%c", Znak(x));
    return 0;
}