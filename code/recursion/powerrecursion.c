#include <stdio.h>
int result(int a, int b)
{
    if (b == 0) return 1;
    return a * result(a, b - 1);
}
int main()
{
    int a;
    printf("Enter base: ");
    scanf("%d", &a);
    int b;
    printf("Enter power: ");
    scanf("%d", &b);
    int x = result(a, b);
    printf("Result: %d", x);

    return 0;
}