#include<stdio.h>
int main(){
     int n;
    printf("enter a number");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
   int large=0;
   int small= arr[0];
    for(int i=0;i<n;i++){
        if(arr[i]>large){
            large=arr[i];
        }
        if(arr[i]<small){
            small=arr[i];
        }
    }
    printf("%d\n",large);
    printf("%d",small);

}