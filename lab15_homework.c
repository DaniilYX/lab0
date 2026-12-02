#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define XMIN 1.0
#define XMAX 100.0

double* full_elements(double *ptr_array, int size);
double* sort_elements(double *ptr_array, double *ptr_array1, double *ptr_array2, double *ptr_array3, int size, int size1, int size2, int size3);
int find_max(double *ptr_array, int size);
int find_min(double *ptr_array, int size);
int delete_k(double *ptr_array, int size, int k);
int put_elements(double *ptr_array, int size);

int main()
{
    srand(time(NULL));
    int size1, size2, size3;
    double *ptr_arr, *ptr_arr1, *ptr_arr2, *ptr_arr3;
    size1 = 10 + rand() % 41;
    size2 = 10 + rand() % 41;
    size3 = 10 + rand() % 41;
    ptr_arr1 = (double*)malloc(size1 * sizeof(double));
    ptr_arr2 = (double*)malloc(size2 * sizeof(double));
    ptr_arr3 = (double*)malloc(size3 * sizeof(double));
    if (ptr_arr1 == NULL || ptr_arr2 == NULL || ptr_arr3 == NULL) {
        puts("error");
        return -1;
    }
    full_elements(ptr_arr1, size1);
    full_elements(ptr_arr2, size2);
    full_elements(ptr_arr3, size3);
    put_elements(ptr_arr1, size1);
    printf("\n");
    put_elements(ptr_arr2, size2);
    printf("\n");
    put_elements(ptr_arr3, size3);
    printf("\n");

    size1 = delete_k(ptr_arr1, size1, find_max(ptr_arr1, size1));
    size1 = delete_k(ptr_arr1, size1, find_min(ptr_arr1, size1));

    size2 = delete_k(ptr_arr2, size2, find_max(ptr_arr2, size2));
    size2 = delete_k(ptr_arr2, size2, find_min(ptr_arr2, size2));

    size3 = delete_k(ptr_arr3, size3, find_max(ptr_arr3, size3));
    size3 = delete_k(ptr_arr3, size3, find_min(ptr_arr3, size3));

    int size = size1 + size2 + size3;
    ptr_arr = (double*)malloc(size * sizeof(double));
    if (ptr_arr == NULL) {
        printf("error");
        return 0;
    }
    ptr_arr = sort_elements(ptr_arr, ptr_arr1, ptr_arr2, ptr_arr3, size, size1, size2, size3);
    put_elements(ptr_arr, size);

    free(ptr_arr);
    free(ptr_arr1);
    free(ptr_arr2);
    free(ptr_arr3);

    system("pause");
    return 0;
}

double* full_elements(double *ptr_array, int size) {
    for (int i = 0; i < size; i++) {
        ptr_array[i] = XMIN + 1.f * (XMAX - XMIN) * rand() / RAND_MAX;
    }
    return ptr_array;
}
int put_elements(double *ptr_array, int size) {
    for (int i = 0; i < size; i++) {
        printf("[%d] = %.2f\n", i + 1, ptr_array[i]);
    }
    return 0;
}
int find_max(double *ptr_array, int size) {
    double max_ = ptr_array[0];
    int index = 0;
    for (int i = 0; i < size; i++) {
        if (ptr_array[i] > max_) {
            max_ = ptr_array[i];
            index = i;
        }
    }
    return index;
}
int find_min(double *ptr_array, int size) {
    double min_ = ptr_array[0];
    int index = 0;
    for (int i = 0; i < size; i++) {
        if (ptr_array[i] < min_) {
            min_ = ptr_array[i];
            index = i;
        }
    }
    return index;
}
int delete_k(double *ptr_array, int size, int k) {
    int n = size - 1;
    for (int i = k; i < (size - 1); i++) {
        ptr_array[i] = ptr_array[i + 1];
    }
    return n;
}

double* sort_elements(double *ptr_array, double *ptr_array1, double *ptr_array2, double *ptr_array3, int size, int size1, int size2, int size3) {
    int i = 0, j = 0, k = 0, m = 0, t = 0;
    while (i < size) {
        if (t == 0) {
            if (j < size1) {
                ptr_array[i] = ptr_array1[j];
                i++;
                j++;
            }
            t = 1;
        }
        else if (t == 1) {
            if (k < size2) {
                ptr_array[i] = ptr_array2[k];
                i++;
                k++;
            }
            t = 2;
        }
        else {
            if (m < size3) {
                ptr_array[i] = ptr_array3[m];
                i++;
                m++;
            }
            t = 0;
        }
    }
    return ptr_array;
}