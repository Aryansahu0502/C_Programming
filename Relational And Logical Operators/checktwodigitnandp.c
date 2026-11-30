#include <stdio.h>
int main() {
    int n;
    printf("enter a number");
    scanf("%d",&n);
    if(n>=10&&n<=99||n>=-10&&n<=-99){
        printf("number is two digit number");
    }
    else{
        printf("is not two digits num");
    }


    return 0;
}