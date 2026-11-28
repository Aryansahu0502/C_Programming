#include<stdio.h>
int main(){
    int o;
    printf("enter size of array");
    scanf("%d",&o);
    int arr[o];
    printf("enter a element in array");
    int p=0,n=0,z=0;
    for(int i=0;i<o;i++){
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<o;i++){
        if(arr[i]==0){
            z++;}
       else if(arr[i]>0){
            p++;

        }
       else if(arr[i]<0){
        n++;
       }
       
    }
    printf("number of p %d\nnumber of n %d\nnumber of z %d",p,n,z);
}
