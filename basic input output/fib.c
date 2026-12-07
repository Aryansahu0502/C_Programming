#include <stdio.h>

int main()
{
    int n, a = 1, b = 1, c, i;

    scanf("%d", &n);

    if(n == 1 || n == 2)
    {
        printf("1");
    }
    else
    {
        for(i = 3; i <= n; i++)
        {
            c = a + b;
            a = b;
            b = c;
        }

        printf("%d", b);
    }

    return 0;
}