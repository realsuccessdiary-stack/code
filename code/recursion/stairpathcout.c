// max 2 jumps
#include <stdio.h>
int stair(int n)
{
    if (n == 1 || n==2)
        return n;
    return stair(n-1)+stair(n-2);
}
int main()
{
    int n;
    printf("Enter no of stairs: ");
    scanf("%d",&n);
    int x = stair(n);
    printf("ways: %d", x);

    return 0;
}