#include <stdio.h>
int main() {
    int a;
    printf("enter a number");
    scanf("%d",&a);
     int b;
     printf("enter a number");
     scanf("%d",&b);     
     int c=a;
     a=b;
    b=c;
    printf("sawped number = %d %d",a,b);


    return 0;
}
