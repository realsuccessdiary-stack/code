// 2 Parameters
#include <stdio.h>
int maze(int n, int m)
{
    int rightways = 0;
    int downways = 0;
    if (n == 1 && m==1)
        return 1;
    if (n == 1) ///cannot go down
    {
        rightways += maze(n,m-1);
    }
    if (m==1) //cannot go right
    {
        downways += maze(n-1,m);
    }
    if (n>1 && m>1)
    {
        rightways += maze(n,m-1);
        downways += maze(n-1, m);
    }
    int totalways = rightways + downways;
    return totalways;
}
int main()
{
    int a;
    printf("Enter no of rows of maze: ");
    scanf("%d", &a);
    int b;
    printf("Enter no of columns of maze:");
    scanf("%d", &b);
    int x = maze(a, b);
    printf("Result: %d", x);

    return 0;
}