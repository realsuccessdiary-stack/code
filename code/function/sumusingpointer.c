#include <stdio.h>
int main()
{
    int a, b;
    printf("Enter first no.: ");
    scanf("%d", &a);
    printf("Enter second no.: ");
    scanf("%d", &b);
    int *ptra = &a;
    int *ptrb = &b;
    int sum = *ptra + *ptrb;
    printf("sum = %d", sum);

    return 0;
}