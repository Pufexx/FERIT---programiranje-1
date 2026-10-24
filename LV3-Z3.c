#include <stdio.h>

int main(void) {
    char o = ' ';
    int ab = 0, bb = 0, cb = 0, db = 0, eb = 0, fb = 0;

    while (o != '!') {
        scanf(" %c", &o);
        
        switch (o) {
            case 'a':
            case 'A':
                ab++;
                break;
            case 'b':
            case 'B':
                bb++;
                break;
            case 'c':
            case 'C':
                cb++;
                break;
            case 'd':
            case 'D':
                db++;
                break;
            case 'e':
            case 'E':
                eb++;
                break;
            case 'f':
            case 'F':
                fb++;
                break;
        }
    }

    printf("A: %d\nB: %d\nC: %d\nD: %d\nE: %d\nF: %d\n", ab, bb, cb, db, eb, fb);
    return 0;
}