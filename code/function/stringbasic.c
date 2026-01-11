#include <stdio.h>
int main()
{
    int arr1[4] = {1, 2, 3, 4};
    //integer takes 4 bytes
    printf("%p\n", &arr1[1]);
    printf("%p\n", &arr1[2]);
    printf("%p\n", &arr1[3]);
    printf("%p\n", &arr1[4]);
    
    char arr[5] = {'a', 'm', 'a', 'r'};
    //character takes 1 byte 
    printf("%c\n", arr[2]);
    printf("%p\n", &arr[1]);
    printf("%p\n", &arr[2]);
    printf("%p\n", &arr[3]);
    printf("%p\n", &arr[4]);
    return 0;
}