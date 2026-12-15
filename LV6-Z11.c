#include <stdio.h>
#include <string.h>

#define MAX 220

int main(void) {
    char niz[MAX + 1];
    int i, brojac = 0, vrijednost = 0;

    fgets(niz, sizeof(niz), stdin);

    for (i = 0; niz[i] != '\0'; i++) {
        if (niz[i] != ' ' && niz[i] != '.' && niz[i] != '\n') {
            vrijednost += (unsigned char)niz[i];
            brojac++;
        }
    }

    if (brojac > 0) {
        double srednja = (double)vrijednost / brojac;
        printf("%.2f\n", srednja);
    } else {
        printf("0.00\n");
    }

    return 0;
}