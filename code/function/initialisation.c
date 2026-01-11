#include <stdio.h>
int main(){
    
//char hello[] = "hello duniya kaise ho\0";
//char hello[]=  "hello duniya kaise ho";
//upar wale dono line ka output same hoga kyunki compiler automatically null character add kar det hai
// jo niche wale me nahi karta
char hello[6] = {'h', 'e', 'l', 'l', 'o'};
    int i = 0;
    while (hello[i] != '\0')
    {
        printf("%c", hello[i]);
        i++;
    }
    return 0;
}