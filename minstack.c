#include <stdio.h>
#include <stdlib.h>
#define SIZE 5
int stack[SIZE];
int i = 0;
int min_stack[SIZE];
int j = 0;


void push_min_stack(int val)
{
    if (i==0)
    {
        stack[i++] = val;
        min_stack[j++] = val;
    }
    else
    {
        stack[i++] = val;
        if(val < min_stack[j-1] )
        min_stack[j++] = val;
    }
}

int peek_minstack()
{
    return min_stack[j-1];
}
int peek_mainstack()
{
    return stack[i-1];
}


int main()
{
    
   push_min_stack(46);
   push_min_stack(31);
   push_min_stack(13);
   push_min_stack(57);
   push_min_stack(21);
   printf("Top value of min_stack is %d\n",peek_minstack());
    printf("Top value of main stack is %d",peek_mainstack());
   
   
    
}