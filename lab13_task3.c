#include <stdio.h>
#include <stdlib.h>
int main()
{
    system("chcp 65001");
    _Bool *pa, x=1;
    pa = &x;
    printf("По адресу %p хранится *ptr=%g\n", pa, *pa);
    pa++;
    printf("По адресу %p хранится *ptr=%g\n", pa, *pa);
    pa--;
    printf("По адресу %p хранится *ptr=%g\n", pa, *pa);

    return 0;
}