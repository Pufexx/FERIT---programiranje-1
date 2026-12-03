#include <stdio.h>

int main(void) {
    int a[12];
    int suma = 0;

    for (int i = 0; i < 12; i++) {
        scanf("%d", &a[i]);
        if (a[i] < 0) {
            suma += -a[i];
        } else {
            suma += a[i];
        }
    }

    int sredina = suma / 12;

    for (int i = 0; i < 12; i++) {
        if (a[i] > 0) {
            a[i] = sredina;
        }
    }

    for (int i = 0; i < 12; i++) {
        printf("%d\n", a[i]);
    }

    return 0;
}