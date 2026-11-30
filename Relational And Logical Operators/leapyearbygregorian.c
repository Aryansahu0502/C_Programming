#include <stdio.h>
int main() {
    int n;
    printf("enter a number ");
    scanf("%d",&n);
    if((n%4==0&&n%100!=0)||n%400==0){
        printf("year is leap year");
    }
    else{
        printf("is not a leap year");
    }


    return 0;
}