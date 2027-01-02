#include<stdio.h>
int main()
{
    char ch = 'A';
    int no = 11;
    float f = 3.14f;
    double d = 91.2299;

    char *cp = &ch;
    int *ip = &no;
    float *fp = &f;
    double *dp = &d;

    printf("%d\n",*cp);
    printf("%d\n",*ip);
    printf("%d\n",*fp);
    printf("%d\n",*dp);

    return 0;
}