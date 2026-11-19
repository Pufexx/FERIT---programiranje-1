#include <stdio.h>
#include <math.h>

double Broj(double x, double y, double z){
    double d;
    d = pow(x, 3) - ((x*z) / (fabs(y) + pow(10, -3))) + 5*pow(z, 2);
    return d;
}
int main(void){
    double x, y, z;
    scanf("%lf %lf %lf", &x, &y, &z);
    printf("%lf\n", Broj(x, y, z));
    return 0;
}