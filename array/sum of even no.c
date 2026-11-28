#include<stdio.h>
int main(){
    int n;
    printf("enter the  size of the array");
    scanf("%d",&n);
    int a[n];
    printf("enter the elments ");
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    int sum=0;
    for(int i=0;i<n;i++){
        if(a[i]%2==0){
            sum=sum+a[i];
        }
    }
    printf("sum of the even numbers = %d",sum);
}