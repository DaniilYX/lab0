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

int main() {
    srand(time(NULL));
    system("chcp 65001");
    int N, maximum;
    int J;
    double maximumly;
    printf("Введите n целых чисел от 1 до MAX > ");
    scanf("%d", &N);
    printf("Введите максимальное случайное > ");
    scanf("%d", &maximum);
    printf("Введите j вещественных чисел от -dm до dm > ");
    scanf("%d", &J);
    printf("Введите dm > ");
    scanf("%lf", &maximumly);
    int *array = malloc(N * sizeof(int));
    if (array == NULL) {
        return 0;
    }
    double *array_double = malloc(J * sizeof(double));
    if (array_double == NULL) {
        return 0;
    }

    ykazatel_rand10(array, N, maximum);
    ykazatel_rand_double(array_double, J, maximumly);

    printf("%d случайных целых чисел от 1 до %d\n", N, maximum);
    for (int i = 0; i < N; i++) {
        printf("%d\n", array[i]);
    }
    printf("%d случайных вещественных чисел от %.2lf до %.2lf\n", J, -maximumly, maximumly);
    for (int i = 0; i < J; i++) {
        printf("%.2lf\n", array_double[i]);
    }
    free(array);
    free(array_double);
    system("pause");
    return 0;
}