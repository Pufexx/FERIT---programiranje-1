#include <stdio.h>
int main(void){
    int x;
    scanf("%d", &x);
    if(x%2!=0 && x%3!=0 && x>0 || x==2 || x==3) printf("Broj %d je prost\n", x);
    else printf("Broj %d nije prost\n", x);
}