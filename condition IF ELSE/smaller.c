#include <stdio.h>
int main() {
    int m,p;
    printf("enter a number a");
    scanf("%d",&m);
    printf("enter a number b");
    scanf("%d",&p);
    if(m>p){
        printf("b is smaller ");
    }
    else if(p>m){
            printf("a is smaller");
    }
    return 0;
}