#include<stdio.h>
int main()
{
    int arr[] = {1,2,3,4,5};

    int *p = NULL;
    int *q = NULL;

    p = &(arr[1]);
    q = &(arr[3]);

    printf("%d\n",*p);
    printf("%d\n",*q);

    p++;
    q++;

    printf("%d\n",*p);
    printf("%d\n",*q);



    return 0;
}