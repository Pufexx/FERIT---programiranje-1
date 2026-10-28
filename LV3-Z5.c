#include <stdio.h>
int main(void){
    int a, b, c, d, e, f, g, h, i, j, x=0;
    scanf("%d %d %d %d %d %d %d %d %d %d", &a, &b, &c, &d, &e, &f, &g, &h, &i, &j);
    if(a%2==0) x++;
    if(b%2==0) x++;
    if(c%2==0) x++;
    if(d%2==0) x++;
    if(e%2==0) x++;
    if(f%2==0) x++;
    if(g%2==0) x++;
    if(h%2==0) x++;
    if(i%2==0) x++;
    if(j%2==0) x++;
    printf("%d%%\n", x*10);
}