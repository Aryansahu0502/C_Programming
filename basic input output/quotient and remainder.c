#include<stdio.h>
int main(){
    int a,b;
    printf("enter a number a ");
    scanf("%d",&a);
    printf("enter a number b ");
    scanf("%d",&b);
    if( b !=0){
        int n=a/b;
        int c=a%b;
        printf("quoteint \n %d remainder \n %d",n,c);
    }

}