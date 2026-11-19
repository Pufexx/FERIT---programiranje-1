#include <stdio.h>

int Binarni(int x) {
    int y = 0;
    int tezina = 1;

    while (x > 0) {
        int ostatak = x % 2;
        y += ostatak * tezina;
        tezina *= 10;
        x /= 2;
    }

    return y;
}

int main(void) {
    int x;
    do {
        if (scanf("%d", &x) != 1) {
            return 1;
        }
    } while (x < 1 || x > 128);

    printf("%d\n", Binarni(x));
    return 0;
}