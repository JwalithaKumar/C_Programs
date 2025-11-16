#include <stdio.h>
#include <stdlib.h>

#define SIZE 5
int front = 0;
int rear = 0; //i
int Queue[SIZE];

void enq (int val){
    if (rear < SIZE)
    {
Queue[rear++] = val;
    }
    else{
        printf("Queue overflow");
    }
}

void dq (){
    if (rear == front)
    {
printf("Queue empty");
    }
    else{
        Queue[front] = '\0';
        front ++;
    }
}

void traversal ()
{
    if (rear == front)
    {
printf("Queue empty");
return;
    }
    else
    {
int j ;
for (j = front; j<rear; j++){
    printf("%d --- ", Queue[j]);

}
printf("\n");
}
}



int main(){
    enq(90);
    enq(78);
    enq(86);
    dq();
    traversal();

}