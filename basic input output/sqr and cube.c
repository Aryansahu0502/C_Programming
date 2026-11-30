#include <stdio.h>
int main() {
    int a;
    printf("enter a number");
    scanf("%d",&a);
    int n=a*a;
    int p=(a*a)*a;
    printf(" Square = %d\n cube =%d",n,p);


    return 0;
}