#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define XMIN -1.0
#define XMAX 1.0

double* full_elements(double *ptr_array, int size);
double put_elements(double *ptr_array, int size);

int main()
{
    system("chcp 65001");
    double *ptr_array;
    int size;
    printf("Введите размер одномерного массива > ");
    scanf("%d", &size);
    ptr_array = (double*)malloc(size * sizeof(double));
    if (ptr_array == NULL) {
        puts("error");
        return -1;
    }
    full_elements(ptr_array, size);
    put_elements(ptr_array, size);
    free(ptr_array);
    system("pause");
    return 0;
}

double* full_elements(double *ptr_array, int size) {
    srand(time(NULL));
    for (int i = 0; i < size; i++) {
        ptr_array[i] = XMIN + 1.f * (XMAX - XMIN) * rand() / RAND_MAX;
    }
    return ptr_array;
}

double put_elements(double *ptr_array, int size) {
    for (int i = 0; i < size; i++) {
        printf("A[%d] = %.2lf\n", i + 1, ptr_array[i]);
    }
    return 0;
}