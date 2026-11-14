#include <stdio.h>
#include <stdlib.h>

int main()
{
    int *pi, i=5;
    float *pf, f=2.1f;
    char *c;
    double *d;
    printf("%lu\n", sizeof(pi));
    printf("%lu\n", sizeof(pf));
    printf("%lu\n", sizeof(c));
    printf("%lu\n", sizeof(d));
    printf("%lu\n", sizeof(char));
    printf("%lu\n", sizeof(int));
    printf("%lu\n", sizeof(double));
    system("pause");
    return 0;
}