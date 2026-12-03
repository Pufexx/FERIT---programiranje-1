#include <stdio.h>
int main(void){
    int a[20], b[10][2];
    for(int i=0;i<20;i++){
        do{
        scanf("%d", &a[i]);
        }while(a[i]<0 || a[i]>9);
    }
    for(int i=0;i<10;i++){
        b[i][0]=i;
        b[i][1]=0;
    }
    for(int i=0;i<20;i++){
        for(int j=0;j<10;j++){
        if(a[i]==b[j][0]){
            b[j][1]++;
        }
    }
    for(int i=0;i<10;i++){
        printf("%d: %d\n", b[i][0], b[i][1]);
    }
}
}