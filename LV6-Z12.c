#include <stdio.h>
#include <ctype.h>
#include <string.h>

#define MAX 110

int je_veliko_slovo(unsigned char x) {
    return isupper(x) != 0;
}

int je_malo_slovo(unsigned char x) {
    return islower(x) != 0;
}

int main(void) {
    char niz[MAX + 1];

    fgets(niz, sizeof(niz), stdin);
    niz[strcspn(niz, "\n")] = '\0';

    int n = strlen(niz);

    for (int i = 0; i < n; i++) {
        if (je_veliko_slovo((unsigned char)niz[i])) {
            niz[i] = (char)tolower((unsigned char)niz[i]);
        } else if (je_malo_slovo((unsigned char)niz[i])) {
            niz[i] = (char)toupper((unsigned char)niz[i]);
        }
    }

    printf("%s\n", niz);
    return 0;
}