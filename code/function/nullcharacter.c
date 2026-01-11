#include <stdio.h>
int main()
{
    char ch = 'A';
    int x = (int)ch;
    printf("Ascii value: %d\n", x);

    // Null character= \0 iski ascii value 0 hai
    char null = '\0';
    int y = (int)null;
    printf("Ascii value:%d\n", y);

    // null character output me print nahi hota hai
    printf("%c\n", null);
    int z = 0;
    char a = (char)0;
    printf("%c\n", a);

    // as a CHECK MARK
    char hello[6] = {'h', 'e', 'l', 'l', 'o', '\0'};
    int i = 0;
    while (hello[i] != '\0')
    {
        printf("%c", hello[i]);
        i++;
    }
    return 0;
}