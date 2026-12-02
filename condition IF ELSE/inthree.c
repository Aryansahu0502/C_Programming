#include <stdio.h>
int main() {
    int m,b,c;
    printf("enter a number a");
    scanf("%d",&m);
    printf("enter a number");
    scanf("%d",&b);

    printf("enter a number c");
    scanf("%d",&c);
    if(m>b){
        if(m>c){
            printf(" a is greatest");
        }
    }
    if(b>c){
        if(b>m){
            printf("b is greatest");
        }
    }
    if(c>b){
        if(c>m){
            printf("c is greatest");
        }
    }
   
    return 0;
}