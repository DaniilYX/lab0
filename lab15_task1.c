#include <stdio.h>
#include <stdlib.h>
#define _USE_MATH_DEFINES
#include <math.h>

int* full_elements(int *ptr_array, int size);
int* calc_elements(int *ptr_array, int size);
int put_elements(int *ptr_array, int size);

int main()
{
    system("chcp 65001");
    int *ptr_array;
    int size;
    printf("Введите размер одномерного массива > ");
    scanf("%d", &size);
    ptr_array = (int*)malloc(size * sizeof(int));
    if (ptr_array == NULL) {
        puts("error");
        return -1;
    }
    full_elements(ptr_array, size);
    calc_elements(ptr_array, size);
    put_elements(ptr_array, size);
    free(ptr_array);
    system("pause");
    return 0;
}

int* full_elements(int *ptr_array, int size) {
    for (int i = 0; i < size; i++) {
        ptr_array[i] = (pow(i, 2) - pow(cos(i * M_PI), 2));
    }
    return ptr_array;
}

int* calc_elements(int *ptr_array, int size) {
    for (int i = 0; i < size; i++) {
        if (i % 2 != 0) {
            ptr_array[i] += 1;
        }
    }
    return ptr_array;
}
int put_elements(int *ptr_array, int size) {
    for (int i = 0; i < size; i++) {
        printf("A[%d] = %d\n", i + 1, ptr_array[i]);
    }
    return 0;
}