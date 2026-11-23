#include <stdio.h>
#include <stdlib.h>
#define _USE_MATH_DEFINES
#include <math.h>
#define XMIN -1.0
#define XMAX 1.0

int* full_elements(int *ptr_array, int size);
int put_elements(int *ptr_array, int size);
int* insert(int* ptr_arr, int *size, int index, int num);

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
    for (int i = 0; i < size;) {
        if (ptr_array[i] > 0) {
            ptr_array = insert(ptr_array, &size, i + 1, -999);
            i += 2;
        }
        else {
            i++;
        }
    }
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
int* insert(int* ptr_arr, int *size, int index, int num) {
    int size_n=(*size)+1;
    if (ptr_arr == NULL) return NULL;
    int* ptr_arr_n = (int*)realloc(ptr_arr, size_n * sizeof(int));
    if (ptr_arr_n == NULL) return ptr_arr;
    ptr_arr = ptr_arr_n;
    for (int i = size_n - 1; i > index; i--)
        ptr_arr[i] = ptr_arr[i - 1];
    ptr_arr[index] = num;
    *size = size_n;
    return ptr_arr;
}