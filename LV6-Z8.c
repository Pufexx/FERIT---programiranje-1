#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX 120
int uppercase(unsigned char x){
    if(isupper(x)){
        return 1;
    }else{
        return 0;
    }
}
int lowercase(unsigned char x){
    if(islower(x)){
        return 1;
    }else{
        return 0;
    }
}
int main(void) {
    unsigned char niz[MAX + 1];
    int velika = 0, mala = 0;
    fgets(niz, sizeof(niz), stdin);
    int n = strlen(niz);
    for(int i = 0; i<n; i++){
        if(uppercase(niz[i])){
            velika++;
        }
        if(lowercase(niz[i])){
            mala++;
        }
    }
    printf("%d %d\n", velika, mala);
    return 0;
}