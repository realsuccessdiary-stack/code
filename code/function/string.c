#include <stdio.h>
#include <string.h>
int main()
{
    char str[10], str2[10], str1[15];
    printf("Enter first name: ");
    scanf("%s", &str);
    printf("Enter last name: ");
    scanf("%s", &str2);
    int check = strcmp(str, str2);
    if (check == 0)
        printf("both are same\n");
    else if (check < 0)
        printf("first name is smaller than last\n");
    else if (check > 0)
        printf("last name is smaller than first\n");
    strcat(str, str2);
    int n = strlen(str);
    printf("Length of name: %d\n", n);
    printf("Full name: %s\n", str);
    strcpy(str1, str);
    printf("Name after copying: %s\n", str1);
    return 0;
}