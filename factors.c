#include <stdio.h>
#include <stdlib.h>
int* factors (int arr[], int n, int len )
{
    static int result[100] ;
    int ind = 0;
    for (int i = 0; i<len; i++)
    {
        if (n%arr[i]==0)
        {
            result[ind++] = arr[i];
        }
    }
    return result;
}

void main() {
    int arr[5] = {3, 4,7, 8, 5} ;
    int len = 5;
    int n = 12;
    int *fact = factors(arr, n, len);
    for (int j =0; j<5; j++){
        printf("%d  ", fact[j]);
    }
}