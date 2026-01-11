// max 3 jumps
#include <stdio.h>
int stair(int n)
{
    if (n == 0 )
        return 1;
        if(n <0) return 0;
        
    return stair(n-1)+stair(n-2)+stair(n-3);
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