#include <stdio.h>
#include <stdlib.h>
#include <string.h>
int str_int (char s[])
{
    int sign = (s[0] == '-')?  -1 : 1;
    int j =  (s[0] == '-')?   1 : 0;
    
    long result = 0;
    for (int i =j; i< strlen(s); i++)
    {   
        if (s[i]>= '0' && s[i]<= '9')
        result  = result*10 + (s[i] - '0');
        else
        break;
    }
int min =-2147483648;
int max = 2147483647;
if (result*sign < min )
    return min;
else if (result*sign > max)
    return  max;
else
return result*sign;
}
int main()
{
    char s[100] = "-9999999999";
    printf("%d", str_int(s));

}