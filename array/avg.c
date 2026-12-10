#include <stdio.h>
int main() {
    int n;
    printf("number of subjects");
    scanf("%d",&n);
    int s[n];
    float  sum=0;
    for(int i=0;i<n;i++){
        scanf("%d",&s[i]);
    }
    for(int i=0;i<n;i++){
      sum=sum+s[i];
    }
    float avg=sum/n;
    printf("average of marks = %f",avg);
    return 0;

}