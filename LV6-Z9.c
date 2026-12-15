#include <stdio.h>
#include <string.h>

#define MAX 100

int main(void) {
    char niza[MAX + 1], nizb[MAX + 1];

    if (fgets(niza, sizeof(niza), stdin) == NULL) {
        return 1;
    }

    niza[strcspn(niza, "\n")] = '\0';

    int n = strlen(niza);
    for (int i = 0; i < n; i++) {
        nizb[i] = niza[n - 1 - i];
    }
    nizb[n] = '\0';

    printf("%s\n", niza);
    printf("%s\n", nizb);

    return 0;
}