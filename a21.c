#include<stdio.h>
int main()
{
    int arr[] = {12,23,44,56,45};

    int *p = NULL;
    int *q = NULL;

    p = &(arr[1]);
    q = &(arr[3]);

    printf("%d\n",*p);

    p = p+3;

    printf("%d\n",*p);
    printf("%d\n",p);
    printf("%d\n",q);




    return 0;
}