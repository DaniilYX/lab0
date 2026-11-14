#include <stdio.h>
#include <stdlib.h>
#define _USE_MATH_DEFINES
#include <math.h>
#define N 100

int* full_elements(int *ptr_array, int n);
int put_elements(int *ptr_array, int n);
int* calc_elements(int *ptr_array, int n);

int sum_elements(int *ptr_array, int begin, int end);
int find_element(int *ptr_array, int n, int element);

int main()
{
    system("chcp 65001");
    int array[N];
    int size;
    int begin, end, element;
    printf("Введите размер массива > ");
    scanf("%d", &size);

    full_elements(array, size);
    put_elements(array, size);
    printf("\n");
    calc_elements(array, size);
    put_elements(array, size);

    printf("Введите индекс begin от и end до > ");
    scanf("%d%d", &begin, &end);
    printf("Сумма элементов от %d до %d равна > %d\n", begin, end, sum_elements(array, begin, end));
    printf("\n");

    printf("Введите элемент, который хотите найти > ");
    scanf("%d", &element);
    if (find_element(array, size, element) == -1) {
        printf("Элемент не найден!\n");
    }
    else {
        printf("A[%d] = %d\n", find_element(array, size, element), element);
    }
    system("pause");
    return 0;
}

int* full_elements(int *ptr_array, int n) {
    for (int i = 0; i < n; i++) {
        ptr_array[i] = (pow(i, 2) - pow(cos(i * M_PI), 2));
    }
}

int put_elements(int *ptr_array, int n) {
    for (int i = 0; i < n; i++) {
        printf("A[%d] = %d\n", i, ptr_array[i]);
    }
    return 0;
}

int* calc_elements(int *ptr_array, int n) {
    for (int i = 0; i < n; i++) {
        if (i % 2 != 0) {
            ptr_array[i] += 1;
        }
    }
}

int sum_elements(int *ptr_array, int begin, int end) {
    int S = 0;
    for (int i = begin; i < end + 1; i++) {
        S += ptr_array[i];
    }
    return S;
}

int find_element(int *ptr_array, int n, int element) {
    for (int i = 0; i < n; i++) {
        if (element == ptr_array[i]) {
            return i;
        }
    }
    return -1;
}