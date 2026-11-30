#include <stdio.h>
int main() {
    char  a;
    printf("enter a character");
    scanf("%c",&a);
    if(a>='A'&&a<='Z'){
        printf("Upercase");
    }
    else{
        printf("Lowercase");
    }

    return 0;
}