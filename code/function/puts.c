#include <stdio.h>
#include <string.h>
int main()
{
    char str[40];

    // printf("Enter first name: "); // isme next line include nahu hota hai
    
    // scanf("%s", str);       // scanf sirf single word input le sakta hai space ke baad ka red nahi karta
    
    // scanf("%[^\n]s",strr);   //scanf se full sentence input ke liye ye format hai
    
    puts("Enter last name: "); // isme next line included hoti hai
    
    gets(str);                 // gets full sentence ko input le sakta hai
    puts(str);
    return 0;
}