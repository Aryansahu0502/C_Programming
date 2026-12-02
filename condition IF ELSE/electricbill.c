#include <stdio.h>
int main() {
     int units;
     printf("enter  units");
     scanf("%d",&units);
     int bill=0;
     if(units<=100){
        bill=units*2;
     }
     else if(units>100&&units<=200){
        bill=(units*2)+(units-100)*3;
     }
     else if(units>200){
        bill=(100*2)+(100*3)+(units-200)*5;
     }
     printf("total bill =%d",bill);
    return 0;
}