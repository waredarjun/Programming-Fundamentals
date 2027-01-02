#include<stdio.h>
int main()
{
    char ch = 'A';
    int no = 11;
    float f = 3.14f;
    double d = 99.21232;

    char *cp = &ch;
    int *ip = &no;
    float *fp = &f;
    double *dp = &d;

    printf("%d\n",sizeof(cp));
    printf("%d\n",sizeof(*cp));
    printf("%d\n",sizeof(ch));



    return 0;
}