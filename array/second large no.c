#include<stdio.h>
int main(){
    int n;
    printf("enter the size of array");
    scanf("%d",&n);
   
    int a[n];
    printf("enter elements in array");
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    int large,second=0;
    int found =1;
    large=a[0];
    for(int i=0;i<n;i++){
        if(a[i]>large){
            second=large;
            large=a[i];
        }
        else if(a[i]>second&&a[i] !=large){
            second=a[i];
        }
    }
    if(found==0){
        printf("number is not exist");
    }
    else{
        printf(" the second large no = %d",second);
    }
}