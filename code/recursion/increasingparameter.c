// PARAMETRIZED
#include <stdio.h>
void increasing(int x, int n) //extra parameter
{
    if (x > n)
        return; //base case
    printf("%d\n", x); //code
    increasing(x + 1, n); //call
    return;
}
int main()
{
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    increasing(1, n); //call

    return 0;
}