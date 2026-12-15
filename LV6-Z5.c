#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define MAX 120

int main(void) {
    double a[MAX], gg1 = -50.0, dg1 = -100.0, gg2 = 10.0, dg2 = 0.0;
    double zamjena;
    int i;

    srand((unsigned)time(NULL));

    for (i = 0; i < MAX; i++) {
        if ((double)rand() / RAND_MAX < 50.0 / 60.0) {
            a[i] = dg1 + ((double)rand() / RAND_MAX) * (gg1 - dg1);
        } else {
            a[i] = dg2 + ((double)rand() / RAND_MAX) * (gg2 - dg2);
        }
        printf("%.2lf ", a[i]);
    }

    printf("\n\n");

    zamjena = -25.0 + ((double)rand() / RAND_MAX) * (-1.0 - (-25.0));

    for (i = 0; i < MAX; i++) {
        /* Vjerojatnost 38.5% */
        if (((double)rand() / RAND_MAX) * 100.0 < 38.5) {
            a[i] = zamjena;
        }
        printf("%.2lf ", a[i]);
    }
    printf("\n");

    return 0;
}