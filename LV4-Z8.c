#include <stdio.h>
#include <stdlib.h>

int Faktorijel(int x) {
    int broj = 1, y = 0, zbroj = 0;
    x = abs(x);

    if (x == 0) {
        return 1;
    }

    while (x > 0) {
        y = x % 10;
        x /= 10;
        for (int i = 1; i <= y; i++) {
            broj *= i;
        }
        zbroj += broj;
        broj = 1;
    }
    return zbroj;
}

int main(void) {
    int x;
    if (scanf("%d", &x) != 1) {
        return 1;
    }
    printf("%d\n", Faktorijel(x));
    return 0;
}