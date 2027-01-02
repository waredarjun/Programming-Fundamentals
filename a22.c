#include<stdio.h>
int main()
{
    int arr[] = {10,11,12,13,14};

    int *p = NULL;
    int *q = NULL;

    p = &(arr[1]);
    q = &(arr[3]);

    printf("%d\n",*q);

    q = q- 3;

    printf("%d\n",*q);




    return 0;
}