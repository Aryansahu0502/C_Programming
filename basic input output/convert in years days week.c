#include<stdio.h>
int main(){
    int tdays,years,week,days;
    printf("enter total days");
    scanf("%d",&tdays);
    years=tdays/365;
    week=(tdays%365)/7;
    days=(tdays%365)%7;
    printf("year = %d\nweek = %d\ndays =%d\n",years,week,days);


}