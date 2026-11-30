#include <stdio.h>
int main() {
    int basal,allow,deduc;
    printf("enter a basic a salary");
    scanf("%d",&basal);
    printf("enter a allowance");
    scanf("%d",&allow);
    printf("enter a deduction amount");
    scanf("%d",&deduc);
    int netsalary=(basal+allow)-deduc;
    printf("netsalary= %d",netsalary);

    return 0;
}