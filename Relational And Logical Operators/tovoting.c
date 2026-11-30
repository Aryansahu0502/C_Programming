#include<stdio.h>
int main(){
    int a;
    printf("enter a number");
    scanf("%d",&a);
    if(a>18){
        printf("eligible vote");
    }
    else if(a<18){
        printf("not eligible to vote");
    }

}