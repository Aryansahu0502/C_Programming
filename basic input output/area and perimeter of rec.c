#include<stdio.h>
int main(){
    int l;
    printf("enter a number a= ");
    scanf("%d",&l);
    int  b;
    printf("enter a number b= ");
    scanf("%d",&b);
    int area=l*b;
    int peri=2*(l+b);

    printf("area of rec = %d\n",area);
    printf("perimeter of rec = %d",peri);
    

}