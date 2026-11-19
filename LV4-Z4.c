#include <stdio.h>
#include <stdlib.h>

int MaxMin(int x) {
    x = abs(x);

    if (x == 0) {
        return 0;
    }

    int min = 9;
    int max = 0;

    while (x > 0) {
        int znamenka = x % 10;
        if (znamenka < min) {
            min = znamenka;
        }
        if (znamenka > max) {
            max = znamenka;
        }
        x = x / 10;
    }

    return max - min;
}

int main(void) {
    int x;
    if (scanf("%d", &x) != 1) {
        return 1;
    }

    printf("%d\n", MaxMin(x));
    return 0;
}