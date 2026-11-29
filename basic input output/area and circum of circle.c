#include<stdio.h>
int main(){
    int r;
    printf("enter a number a= ");
    scanf("%d",&r);
    float area=3.14*r*r;
    float circu=2*3.14*r;
    printf("area of c = %0.2f\n",area);
    printf("circumference = %0.2f",circu);
}