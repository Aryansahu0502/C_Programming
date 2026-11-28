#include<stdio.h>
int main(){
     int n,p;
    printf("enter a number");
    scanf("%d",&n);
    int arr[n];
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("enter a number ");
    scanf("%d",&p);
    int found=0;
    for(int i=0;i<n;i++){
        if(arr[i]==p){
            printf("%d",i);
            found=1;
        }
        
        }
        if(found==0){
            printf("not found");
    }
}