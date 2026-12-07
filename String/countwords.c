#include <stdio.h>
int main() {

    char name[200];
    int count=0;
    fgets(name,200,stdin);
    for(int i=0;name[i]!='\0';i++){
        if(name[i]!=' '&&(i==0||name[i-1]==' ')){
            count++;
        }   
    }
    printf("%d",count);


    return 0;
}