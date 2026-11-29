#include<stdio.h>
int main(){
    float cell;
    printf("enter a celsius");
    scanf("%f",&cell);
    float  far=(cell*1.8)+32;
    printf("In farenheit = %f",far);
}