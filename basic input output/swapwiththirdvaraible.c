#include <stdio.h>
int main() {
    int a;
    printf("enter a number a");
    scanf("%d",&a);
    int b;
    printf("enter a number b ");
    scanf("%d",&b);
    a=a+b;
    b=a-b;
    a=a-b;
    printf(" swaped num= %d %d",a,b);
    return 0;
}