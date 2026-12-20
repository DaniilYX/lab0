#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int rand10(int max) {
    int m = 1 + rand() % max;
    return m;
}
double rand_double(double dmin, double dmax) {
    double m = dmin + 1.f * (dmax - dmin) * rand() / RAND_MAX;
    return m;
}
int ykazatel_rand10(int *arr, int n, int maxmin) {
    for (int i = 0; i < n; i++) {
        arr[i] = rand10(maxmin);
    }
    return n;
}
double ykazatel_rand_double(double *arr, int n, double dm) {
    for (int i = 0; i < n; i++) {
        arr[i] = rand_double(-dm, dm);
    }
    return dm;
}

int main()
{
    srand(time(NULL));
    system("chcp 65001");
    int N, K;
    printf("Введите N число сгенерированных чисел > ");
    scanf("%d", &N);
    printf("Введите K число оценок > ");
    scanf("%d", &K);
    int *counter = calloc(K + 1, sizeof(int));
    if (counter == NULL) {
        return 0;
    }
    int *array = malloc(N * sizeof(int));
    if (array == NULL) {
        return 0;
    }
    ykazatel_rand10(array, N, K);

    for (int i = 0; i < N; i++) {
        counter[array[i]]++;
    }
    int nmax = 1;
    for (int i = 2; i <= K; i++) {
        if (counter[i] > counter[nmax]) {
            nmax = i;
        }
    }
    int R = 20;
    int x;
    printf("Гистограмма частот N = %d, K = %d:\n", N, K);
    for (int i = 1; i <= K; i++) {
        x = (int)((double)counter[i] / counter[nmax] * R);
        printf("%d | ", i);
        for (int j = 0; j < x; j++) {
            putchar('*');
        }
        printf(" (%d)\n", counter[i]);
    }
    free(array);
    free(counter);
    system("pause");
    return 0;
}
