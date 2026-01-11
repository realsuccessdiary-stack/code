#include <stdio.h>
#include <string.h>
int main () {
char str[40],str2[40],str1[40];
printf("Enter first name: ");
gets(str);
printf("Enter last name: ");
gets(str2);
int check = strcmp(str, str2);
if (check == 0)
puts("both are same");
else if(check < 0)
puts("first name is smaller than last");
else if (check >0)
puts("last name is smaller than first");
strcat(str , str2);
int n= strlen(str);
printf("Length of name: %d\n",n);
printf("Full name: %s\n",str);
strcpy(str1, str);
printf("Name after copying: %s\n",str1);
return 0;
}