#include<stdio.h>
int main(){
      int n;
    printf("enter a number");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    float sum=0;
   
    for(int i =0;i<n;i++){
      sum=sum+arr[i];
     
    }
     float avg=sum/n;
    printf("%f\n",sum);
    printf("%f",avg);
}