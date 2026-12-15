#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define N 7

int main(void) {
    int a[N], i, j, postoji;

    srand((unsigned int)time(NULL));

    for (i = 0; i < N; i++) {
        do {
            a[i] = 1 + rand() % 49;
            postoji = 0;

            for (j = 0; j < i; j++) {
                if (a[j] == a[i]) {
                    postoji = 1;
                    break;
                }
            }
        } while (postoji);

        printf("%d ", a[i]);
    }

    printf("\n");
    return 0;
}