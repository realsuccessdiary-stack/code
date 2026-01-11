#include <stdio.h>
int main()
{
    int a, b, c = 0, d = 1;
    printf("Enter number= ");
    scanf("%d", &a);
    for (int i = 0; i < a; i++)
    {
        if (i <= 1)
        {
            printf("%d\n", i);
        }
        else
        {
            b = c + d;
            c = d;
            d = b;
            printf("%d\n", b);
        }
    }

    return 0;
}