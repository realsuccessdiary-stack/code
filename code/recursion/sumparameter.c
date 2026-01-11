// after call
#include <stdio.h>
void sum(int s, int n)
{
    if (n == 0)
    {
        printf("%d", s); // code
        return;
    } // base case

    sum(s + n, n - 1); // call
    return;
}
int main()
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    sum(0, n);

    return 0;
}