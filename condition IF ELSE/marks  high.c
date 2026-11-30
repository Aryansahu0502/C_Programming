#include<stdio.h>
int main() {
    int m1,m2;
    scanf("%d",&m1);
    scanf("%d",&m2);
    if(m1>m2){
        printf("Subject 1 is higher");
    }
    else if(m2>m1){
        printf("Subject 2 is higher");
    }
    else if(m1==m2){
        printf("Tie");
    }

}
