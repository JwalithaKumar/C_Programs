#include <stdio.h>
#include <stdlib.h>
#define SIZE 5
int stack[SIZE];
int i = 0;

void push (int val)
{
    if (i<SIZE)
    stack[i++] = val;
    else
    printf("Stack Overflow!");
}
void pop()
{
    if (i==0)
    printf("Stack underflow!");
    else
    i = i-1;
    stack[i] = '\0';
}
int peek()
{
    if (i==0)
    {printf("Empty stack, nothing to peek");
    return 0;}
    else
    return stack[i-1];
}
void traverse()
{    
    if (i==0)
    {
        printf("Empty stack, nothing to print");
    }
    else{
    for (int j = i-1;j >=0; j--)
    {
        printf("  %d\n", stack[j]);
        printf("|____|\n");
        
    }
        
    }
}

int main()
{
    
    push(90);
    push(70);
    push(89);
   push(77);
    printf("Top value is %d\n", peek());
    traverse();
    return 0;
    
}