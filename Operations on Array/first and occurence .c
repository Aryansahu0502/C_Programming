#include <stdio.h>
int main() {
    int n;
    printf("enter the size of array");
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    int first=-1,last=-1;
    int p;
    scanf("%d",&p);
    for(int i=0;i<n;i++){
        if(a[i]==p){
            if(first==-1){
                first=i;
            }
            last=i;
        }
    }
    printf("%d %d",first,last);
        return 0;
}