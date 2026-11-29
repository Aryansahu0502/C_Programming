#include<stdio.h>
int main(){
    int p;
    printf("enter a number a= ");
    scanf("%d",&p);
    int  annin;
    printf("enter a number b= ");
    scanf("%d",&annin);
    int time;
    printf("enter  a number ");
    scanf("%d",&time);
    float SI=p*annin*time/100;
    
    printf("simple interest = %f",SI);
}