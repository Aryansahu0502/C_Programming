#include<stdio.h>
int main(){
    int arr[5],sec[5];
    for(int i=0;i<5;i++){
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<5;i++){
        sec[i]=arr[i];
    }
    printf("copied array");
    for(int i=0;i<5;i++){
        printf("%d",sec[i]);
    }
}