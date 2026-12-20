#include <stdio.h>
#include <stdlib.h>

int *variant29(int *arr, int *end) {
    int n = (int)(end - arr);
    int nmax = 0;
    for (int i = 1; i < n; i++) {
        if (arr[i] > arr[nmax]) {
            nmax = i;
        }
    }
    int left = 0;
    int right = n - 1;
    while (left < right) {
        if (left == nmax) {
            left++;
            continue;
        }
        if (right == nmax) {
            right--;
            continue;
        }
        int t = arr[left];
        arr[left] = arr[right];
        arr[right] = t;
        left++;
        right--;
    }
    return arr;
}

int main()
{
    system("chcp 65001");
    int arr[] = {1, 2, 10, 3, 5, 6, 7, 8, 9, 4};
    int n = 10;
    printf("Перестановка до: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    variant29(arr, arr + n);

    printf("Перестановка после: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    system("pause");
    return 0;
}