#include <stdio.h>
#include <stdlib.h>
#define _USE_MATH_DEFINES
#include <math.h>
#define XMIN -1.0
#define XMAX 1.0

int* full_elements(int *ptr_array, int size);
int put_elements(int *ptr_array, int size);
int delete_k(int *ptr_arr, int size);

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
    put_elements(ptr_array, size);
    printf("\n");
    size = delete_k(ptr_array, size);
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

int put_elements(int *ptr_array, int size) {
    for (int i = 0; i < size; i++) {
        printf("A[%d] = %d\n", i + 1, ptr_array[i]);
    }
    return 0;
}
int delete_k(int *ptr_arr, int size) {
    int n = size - 1;
    for (int i = 0; i < size; i++) {
        if (ptr_arr[i] < 0) {
            for (int j = i; j < size - 1; j++) {
                ptr_arr[j] = ptr_arr[j + 1];
            }
            size--;
            i--;
        }
    }
    return size;
}