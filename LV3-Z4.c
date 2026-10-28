#include <stdio.h>
int main(void) {
    int x, a, b;
    scanf("%d", &x);
    while (x<=0){
        scanf("%d", &x);
    }
    while (x>0){
        a=x%10;
        b=x/10;
        x=b;
        printf("%d__", a);
    }
    return 0;
}