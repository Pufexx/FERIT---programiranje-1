#include <stdio.h>
#include <string.h>

#define MAX 80

int main(void) {
    char niz[MAX + 1];
    int i, brojac = 0;

    fgets(niz, sizeof(niz), stdin);

    for (i = 0; niz[i] != '\0' && niz[i + 1] != '\0'; i++) {
        if (niz[i] == 'm' && niz[i + 1] == 'a') {
            brojac++;
        }
    }

    printf("%d\n", brojac);

    return 0;
}