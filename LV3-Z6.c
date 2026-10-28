#include <stdio.h>

int main(void) {
    char a, b, c;

    if (scanf(" %c %c %c", &a, &b, &c) != 3) {
        return 1;
    }

    char najmanji = a;
    if (b < najmanji) najmanji = b;
    if (c < najmanji) najmanji = c;

    if (a == najmanji) {
        printf("%x\n%x\n", b - najmanji, c - najmanji);
    } 
    else if (b == najmanji) {
        printf("%x\n%x\n", a - najmanji, c - najmanji);
    } 
    else {
        printf("%x\n%x\n", a - najmanji, b - najmanji);
    }

    return 0;
}