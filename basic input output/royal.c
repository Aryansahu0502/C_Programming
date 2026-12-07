#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() {
    int n;
    scanf("%d",&n);
    int h=n;
    int count=0;
    for(int i=1;i<n;i++){
        if(n%i==0){
            count=count+i;
        }
    }
    if(h==count){
        printf("Royal");
    }
    else{
        printf("Not Royal");
    }
}
