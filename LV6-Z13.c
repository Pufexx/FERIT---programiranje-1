#include <stdio.h>
#include <string.h>

#define STR 20
#define SPOJ (STR * 2)

int main(void) {
    char niz1[STR + 1], niz2[STR + 1], spojn[SPOJ + 1];

    fgets(niz1, sizeof(niz1), stdin);
    fgets(niz2, sizeof(niz2), stdin);

    niz1[strcspn(niz1, "\n")] = '\0';
    niz2[strcspn(niz2, "\n")] = '\0';

    int n1 = strlen(niz1);
    int n2 = strlen(niz2);

    int k = 0;
    for (int i = 0; i < n1; i++) {
        spojn[k++] = niz1[i];
    }
    for (int j = 0; j < n2; j++) {
        spojn[k++] = niz2[j];
    }
    spojn[k] = '\0';

    printf("%s\n", spojn);
    return 0;
}