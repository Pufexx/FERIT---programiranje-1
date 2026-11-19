#include <stdio.h>
int Znamenke(int x){
    int zbroj = 0;
    while (x > 0) {
        zbroj += x % 10;
        x /= 10;
    }
    return zbroj;
}
int Provjera(int x) {
    if (x < 0) {
        x = -x;
    }
    while (x > 9) {
        x = Znamenke(x);
    }
    return x;
}
int main(void){
    int x;
    scanf("%d", &x);
    printf("%d\n", Provjera(x));
    return 0;
}