#include <stdio.h>

#define MAX 15

int main(void) {
    int m;
    double a[MAX][MAX];
    double min, max;

    do {
        scanf("%d", &m);
    } while (m <= 3 || m >= 16);

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < m; j++) {
            scanf("%lf", &a[i][j]);
        }
    }

    min = a[0][0];
    max = a[1][0];

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < m; j++) {
            if (i + j < m - 1) {
                if (a[i][j] < min) {
                    min = a[i][j];
                }
            }

            if (i > j) {
                if (a[i][j] > max) {
                    max = a[i][j];
                }
            }
        }
    }

    printf("Najmanji element iznad sporedne dijagonale: %.2f\n", min);
    printf("Najveci element ispod glavne dijagonale: %.2f\n", max);

    return 0;
}