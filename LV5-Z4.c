#include <stdio.h>
int matrica(){
    int D[3][4], i, j;
    for(i=0; i<3; i++){
        for(j=0; j<4; j++){
            scanf("%d", &D[i][j]);
        }
    }
    for(i=0; i<3; i++){
        for(j=4; j>0; j--){
            printf("%d ", D[i][j-1]);
        }
        printf("\n");
    }
    return 0;
}
int main(void){
    matrica();
    return 0;
}