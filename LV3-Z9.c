#include <stdio.h>
int main(void) {
    double a, b, c;
    scanf("%lf %lf %lf", &a, &b, &c);

    if (a <= 0 || b <= 0 || c <= 0 || (a + b <= c) || (a + c <= b) || (b + c <= a)) {
        printf("Ne postoji takav trokut\n");
        return 0;
    }

    if (a == b && b == c) {
        printf("Jednakostranicni\n");
    } else if (a == b || b == c || a == c) {
        printf("Jednakokracni\n");
    } else {
        printf("Raznostranicni\n");
    }

    return 0;
}