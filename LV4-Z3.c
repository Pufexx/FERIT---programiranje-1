#include <stdio.h>

double arsr(int x) {
    if (x == 0) {
        return 0;
    }
    
    if (x < 0) {
        x = -x;
    }

    int zbroj = 0;
    int brojac = 0;

    for (int i = 1; i <= x; i++) {
        if (x % i == 0) {
            zbroj += i;
            brojac++;
        }
    }
    return (double)zbroj / brojac;
}

int main(void) {
    int x;
    printf("Unesite cijeli broj: ");
    scanf("%d", &x);
    
    printf("Aritmeticka sredina pozitivnih djelitelja: %.2f\n", arsr(x));
    
    return 0;
}