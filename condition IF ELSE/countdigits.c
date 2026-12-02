#include <stdio.h>
int main() {
    int p;
    printf("enter a number");
    scanf("%d",&p);
    int count=0;
    do{
        count++;
        int t=p%10;
        p=p/10;
    }
    while(p>0);
    printf("total digits = %d",count);

    return 0;
}