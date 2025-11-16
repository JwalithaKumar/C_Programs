//C program to validate pin!
#include <stdio.h>
#include <stdlib.h>
int atm_validate (int upin)
{
int pin = 9001;
if (pin == upin){
    return 1;
}
else{
    return 0;
}
}

int main()
{
    int upin;
    printf("Enter pin: ");
    scanf("%d", &upin);
    printf("%d", atm_validate (upin));

}
