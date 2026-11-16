#include <stdio.h>
#include <math.h>

double povrsina(double a, double b, double c){
    if (a <= 0 || b <= 0 || c <= 0 || (a + b <= c) || (a + c <= b) || (b + c <= a)) {
        return 0;
    }
    double s=(a+b+c)/2;
    double p=sqrt(s*(s-a)*(s-b)*(s-c));
    return p;
}
int main(void){
    double a, b, c, p;
    scanf("%lf %lf %lf", &a, &b, &c);
    p = povrsina(a, b, c);
    if(p==0){
        printf("Ne postoji takav trokut\n");
    }else{
    printf("Povrsina trokuta je: %lf\n", p);
    }
    return 0;
}