#include <stdio.h>
int main() {
    char n[200];
    fgets(n,200,stdin);
    for(int i=0;n[i]!=0;i++){
        if(n[i]>='A'&&n[i]<='Z'){
            n[i]=n[i]+32;
        }
        else if(n[i]>='a'&&n[i]<='z'){
            n[i]=n[i]-32;
        }
    }
    printf("%s",n);
    return 0;
}