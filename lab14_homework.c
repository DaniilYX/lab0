#include <stdio.h>
#include <stdlib.h>
#define N 10

double sred(int *ptr_A, int K, int M);

int main()
{
    system("chcp 65001");
    int A[N];
    int K, M;
    printf("Введите 10 целых значений для массива:\n");
    for (int i = 0; i < 10; i++) {
        printf("A[%d] = ", i + 1);
        scanf("%d", &A[i]);
    }
    printf("\n");
    
    printf("Введите промежуток от K до M, чтобы определить среднее значение между максимальным и минимальным значением элементов > ");
    scanf("%d%d", &K, &M);
    if (K < 1 || K > 10) {
        printf("Неверное значение!");
        return 0;
    }
    if (M < 1 || M > 10) {
        printf("Неверное значение!");
        return 0;
    }
    printf("Среднее значение элементов от %d до %d > %.2lf\n", K, M, sred(A, K, M));

    system("pause");
    return 0;
}

double sred(int *ptr_A, int K, int M) {
    int min = ptr_A[K]; 
    int max = ptr_A[K];
    for (int i = K - 1; i < M; i++) {
        if (ptr_A[i] < min) {
            min = ptr_A[i];
        }
        if (ptr_A[i] > max) {
            max = ptr_A[i];
        }
    }
    return (min + max) / 2.0;
}