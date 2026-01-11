//multiple calls
#include <stdio.h>
int fibo(int n)
{
    if (n == 1 || n==2) return 1; //base case
    return fibo(n-1)+fibo(n - 2); //function calling itself
}
int main()
{
    int n;
    printf("Enter position: ");
    scanf("%d",&n);
    
    printf("value in fibonacci series: %d", fibo(n));

    return 0;
}