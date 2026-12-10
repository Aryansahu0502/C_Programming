#include <stdio.h>
int main() {
    char  name[200];
    fgets(name,200,stdin);
    int count=0;
    for(int i=0;name[i]!=0;i++){
        if(name[i]=='A'||name[i]=='E'||name[i]=='I'||name[i]=='O'||name[i]=='U'||
        name[i]=='a'||name[i]=='e'||name[i]=='i'||name[i]=='u'||name[i]=='o'){
            count++;
        }
    }
    printf("%d",count);
    return 0;
}