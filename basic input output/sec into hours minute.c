#include<stdio.h>
int main(){
    int  tsec,hour,minute,sec;
    printf("enter a seconds");
    scanf("%d",&tsec);
    hour=tsec/3600;
    minute=(tsec%3600)/60;
    sec=tsec%60;
    
    printf("hour= %d\n  minute = %d\n sec = %d",hour,minute,sec);
}