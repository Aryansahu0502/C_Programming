#include <stdio.h>

int main()
{
    int n;
    int sum = 0; 

    scanf("%d", &n);

    int h = n;
    while(n > 0)
    {
        int t = n % 10;
    

        sum = sum*10+t;
      n = n / 10;
    }

    if(h == sum)
    {
        printf("Lucky");
    }
    else
    {
        printf("Unlucky");
    }

    return 0;
}
