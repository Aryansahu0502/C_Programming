#include<stdio.h>
int main(){
    int a[3][3];
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            scanf("%d",&a[i][j]);
    }
    }
    int r=0;
    int c=0;
    for(int i=0;i<3;i++){
        r=c=0;
        for(int j=0;j<3;j++){
            r=r+a[i][j];
            c=c+a[j][i];
        }
        printf("r= %d c= %d",r,c);
        printf("\n");
    }
}