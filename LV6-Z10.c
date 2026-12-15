#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX 50

int uppercase(unsigned char x) {
    if (isupper(x)) {
        return 1;
    } else {
        return 0;
    }
}

int lowercase(unsigned char x) {
    if (islower(x)) {
        return 1;
    } else {
        return 0;
    }
}

int main(void) {
    char niz1[MAX + 1], niz2[MAX + 1];
    int velika1 = 0, mala1 = 0, velika2 = 0, mala2 = 0;

    fgets(niz1, sizeof(niz1), stdin);
    fgets(niz2, sizeof(niz2), stdin);

    niz1[strcspn(niz1, "\n")] = '\0';
    niz2[strcspn(niz2, "\n")] = '\0';

    int n1 = strlen(niz1);
    int n2 = strlen(niz2);

    for (int i = 0; i < n1; i++) {
        if (uppercase(niz1[i])) {
            velika1++;
        }
        if (lowercase(niz1[i])) {
            mala1++;
        }
    }

    for (int i = 0; i < n2; i++) {
        if (uppercase(niz2[i])) {
            velika2++;
        }
        if (lowercase(niz2[i])) {
            mala2++;
        }
    }

    if (velika1 < velika2) {
        printf("%s\n", niz1);
    } else if (velika2 < velika1) {
        printf("%s\n", niz2);
    } else if (mala1 < mala2) {
        printf("%s\n", niz1);
    } else if (mala2 < mala1) {
        printf("%s\n", niz2);
    } else {
        printf("%s\n%s\n", niz1, niz2);
    }

    return 0;
}