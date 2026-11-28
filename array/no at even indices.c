#include<stdio.h>
int main(){
    int n;
    printf("enter the size of array");
    scanf("%d",&n);

    int a[n];
    printf("enter the elements");
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for(int i=0;i<n;i++){
        if(i%2==0){
            printf("%d",a[i]);
        }
    }
}