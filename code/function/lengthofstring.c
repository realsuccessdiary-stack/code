#include <stdio.h>
#include <string.h>
int main()
{

    char hello[] = "hello duniya";
    int count = 0, j = 0;
    while (hello[j] != '\0')
    {
        count++;
        j++;
    }
    printf("length of string: %d", count);

    return 0;
}