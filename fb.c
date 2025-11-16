#include <stdio.h>
#include <stdlib.h>
void fizzbuzz (int n)
{
    if ((n%3==0) && (n%5==0))
    printf("FizzBuzz");
    else if (n%3==0)
    printf("Fizz");
    else if (n%5==0)
    printf("Buzz");
}
void main()
{
    int n ;
    printf("Enter a number: ");
    scanf("%d", &n);
    fizzbuzz (n);

}