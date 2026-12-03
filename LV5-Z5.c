#include <stdio.h>

void matrica(void) {
    int m, i, j;
    float x;

    do {
        scanf("%d", &m);
    } while (m < 3 || m >= 9);

    do {
        scanf("%f", &x);
    } while (x <= 0.0f || x > 1.0f);

    float D[m][m];

    for (i = 0; i < m; i++) {
        for (j = 0; j < m; j++) {
            scanf("%f", &D[i][j]);
        }
    }

    for (i = 0; i < m; i++) {
        int sporedni_j = m - 1 - i;
        D[i][sporedni_j] = D[i][sporedni_j] * x;
    }
    for (i = 0; i < m; i++) {
        int sporedni_j = m - 1 - i;
        D[i][i] = D[i][sporedni_j];
    }

    for (i = 0; i < m; i++) {
        for (j = 0; j < m; j++) {
            printf("%.2f ", D[i][j]);
        }
        printf("\n");
    }
}

int main(void) {
    matrica();
    return 0;
}