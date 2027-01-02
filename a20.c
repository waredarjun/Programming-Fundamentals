#include<stdio.h>
int main()
{
    int arr[] = {11,21,23,34,45};

    int *p = NULL;
    int *q = NULL;

    p = &(arr[1]);
    q = &(arr[3]);
    
    printf("%d\n",(q-p));


    return 0;
}