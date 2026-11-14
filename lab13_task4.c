#include <stdio.h>
#include <stdlib.h>
int main()
{
    float array[10]={1.1, 2.2, 3.3, 4.4, 5.5, 6.6, 7.7, 8.8, 9.9, 10.1};
    float *ptr_a = &array[9];
    // printf("%p\n", ptr_a);
    // printf("%g\n", *ptr_a);
    // printf("\n");
    // ptr_a++;
    // printf("%p\n", ptr_a);
    // printf("%g\n", *ptr_a);
    // printf("\n");
    // ptr_a -= 4;
    // printf("%p\n", ptr_a);
    // printf("%g\n", *ptr_a);
    // printf("\n");
    // ptr_a -= 2;
    // printf("%p\n", ptr_a);
    // printf("%g\n", *ptr_a);
    // printf("\n");

    for (int i = 0; i < 9; i++) {
        printf("%.2f\n", *ptr_a);
        ptr_a -= 2;
    }

    system("pause");
    return 0;
}