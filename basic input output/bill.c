#include<stdio.h>
int main(){
    int price=200;
    int bill=0;;
    int quantity;
    printf("enter a quantity");
    scanf("%d",&quantity);
    bill=quantity*price;
    printf("Total bill = %d",bill);
}