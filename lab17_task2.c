#include <stdio.h>
#include <stdlib.h>
#define _USE_MATH_DEFINES
#include <math.h>

int main()
{
    system("chcp 65001");
    char fname[30] = "temp.txt";
    FILE *out;
    printf("Выберите действие: (1) запись в новый файл (2) дозапись в существующий > ");
    int k;
    scanf("%d", &k);
    if (k == 1) {
        char new_fname[30] = "new_file.txt";
        FILE *fed;
        fed = fopen(new_fname, "wt");
        if (fed == NULL) {
            printf("Ошибка открытия файла для записи");
            return 0;
        }
        printf("Функция f(x) = x^2 - cos^2 pi * x\n");
        int step1, step2, result;
        printf("Введите шаг табуляции > ");
        scanf("%d%d", &step1, &step2);
        for (int i = step1; i <= step2; i++) {
            result = (pow(i, 2) - pow(cos(i * M_PI), 2));
            fprintf(fed, "%d %d\n", i, result);
    }
    fclose(fed);
    }
    else {
        out = fopen(fname, "at");
        if (out == NULL) {
            printf("Ошибка открытия файла для записи");
            return 0;
        }
        printf("Функция f(x) = x^2 - cos^2 pi * x\n");
        int step1, step2, result;
        printf("Введите шаг табуляции > ");
        scanf("%d%d", &step1, &step2);
        for (int i = step1; i <= step2; i++) {
            result = (pow(i, 2) - pow(cos(i * M_PI), 2));
            fprintf(out, "%d %d\n", i, result);
        }
        fclose(out);
    }
    system("pause");
    return 0;
}