#include <stdio.h>
#include <locale.h>
#include <stdlib.h>
#define _USE_MATH_DEFINES
#include <math.h>
#define N 100

double* full_elements(double *ptr_array, int n);
int put_elements(double *ptr_array, int n);
double* calc_elements(double *ptr_array, int n);

int main()
{
    system("chcp 65001");
    double array[N];
    int size;
    printf("Введите размер массива > ");
    scanf("%d", &size);
    full_elements(array, size);
    put_elements(array, size);
    printf("\n\n");
    calc_elements(array, size);
    put_elements(array, size);
    system("pause");
    return 0;
}

double* full_elements(double *ptr_array, int n) {
    for (int i = 0; i <= n; i++) {
        ptr_array[i] = (pow(i, 2) - pow(cos(i * M_PI), 2));
    }
    return ptr_array;
}

int put_elements(double *ptr_array, int n) {
    for (int i = 0; i < n; i++) {
        printf("A[%d] = %.2lf\n", i, ptr_array[i]);
    }
    return 0;
}

double* calc_elements(double *ptr_array, int n) {
    for (int i = 0; i < n; i++) {
        if (i % 2 != 0) {
            ptr_array[i] += 1;
        }
    }
    return ptr_array;
}