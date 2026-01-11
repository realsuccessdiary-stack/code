#include <stdio.h>
int main()
{

    char hello[6] = {'h', 'e', 'l', 'l', 'o'};
    int i = 0;
    while (hello[i] != '\0')
    {
        printf("%c", hello[i]);
        i++;
    }
    int j = 0;
    while (hello[j] != '\0')
    {
        printf("%c", j[hello]);
        j++;
    }
    int k = 0;
    while (hello[k] != '\0')
    {
        printf("%c", *(k + hello));
        k++;
    }
    int l = 0;
    while (hello[l] != '\0')
    {
        printf("%c", *(hello + l));
        l++;
    }
    return 0;
}