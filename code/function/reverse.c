#include <stdio.h>
#include <string.h>
int main()
{
    char ch[50];
    puts("Enter sentence:");
    gets(ch);
    int k = 0, size = 0;
    while (ch[k] != '\0')
    {
        size++;
        k++;
    }
    int i, j;
    for (i = 0, j = size - 1; i <= j; i++, j--)
    {
        char temp = ch[i];
        ch[i] = ch[j];
        ch[j] = temp;
    }
    puts("value after reverse");
    puts(ch);
    return 0;
}