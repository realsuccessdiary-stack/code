#include <stdio.h>
void preinpost(int n)
{
    if (n == 0) return;
    printf("pre:%d\n", n);
    preinpost(n - 1);
    printf("In:%d\n", n);
    preinpost(n - 1);
    printf("Post:%d\n", n);
    return;
}

int main()
{
    int a;
    printf("Enter number: ");
    scanf("%d", &a);
    preinpost(a);

    return 0;
}