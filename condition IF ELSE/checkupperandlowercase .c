#include <stdio.h>
int main() {
    char n;
    printf("enter a number");
    scanf("%c",&n );    
    if(n>='A'&&n<='Z'){
         printf("uppercase");
    }
    else if(n>='a'&&n<='z'){
        printf("lowercase");
    }
    else{
        printf("special character");
    }
    return 0;
}