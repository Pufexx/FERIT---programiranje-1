#include <stdio.h>
int LZnamenka(int x){
    if (x < 0) x = -x;
    while(x>9){
        x = x / 10;
    }
    return x;
}
int main(void){
    int x, y;
    scanf("%d", &x);
    y = x;
    while(x==y){
        scanf("%d", &y);
    }
    if(LZnamenka(x) > LZnamenka(y)){
        printf("%d\n", x);
    } else {
        printf("%d\n", y);
    }
    return 0;
}