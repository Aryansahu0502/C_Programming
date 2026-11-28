#include<stdio.h>
int main(){
    int arr[100],size;
    printf("enter the size of array");
    scanf("%d",&size);
    for(int i=0;i<size;i++){
        scanf("%d",&arr[i]);
    }
    int num;
    printf("enter a number to insert ");
    scanf("%d",&num);
    int pos;
    printf("enter a position");
    scanf("%d",&pos);
    if(pos<=0||pos>size+1){
        printf("invalid position");
    }
    
    for(int i=size-1;i>=pos-1;i--){
        arr[i+1]=arr[i];
    }
    arr[pos-1]=num;
    size++;
    for(int i=0;i<size;i++){
        printf("%d",arr[i]);
    }
}