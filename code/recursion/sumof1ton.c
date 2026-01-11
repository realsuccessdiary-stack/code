#include <stdio.h>
int sum(int n)
{
    if (n == 1 || n==0)
        return 1;
    return n + sum(n - 1); //function calling itself
}
int main()
{
    int n;
    printf("Enter a number: ");
    scanf("%d",&n);
    int x = sum(n);
    printf("sum: %d", x);

    return 0;
}