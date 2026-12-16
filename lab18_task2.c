#include <stdio.h>
#include <stdlib.h>

int main()
{
    system("chcp 65001");
    char fname[20];
    char new_file[50] = "inputznachenia100.txt";
    double a;
    FILE *out;
    FILE *new;
    printf("Введите название файла > ");
    scanf("%s", fname);
    out = fopen(fname, "rt");
    if (out == NULL) {
        printf("Ошибка открытия файла");
        return 0;
    }
    new = fopen(new_file, "wt");
    if (new == NULL) {
        printf("Ошибка открытия файла");
        return 0;
    }
    while(fscanf(out, "%lf", &a) == 1) {
        if (a > 100) {
            a = a / 2;
            fprintf(new, "%.2lf\n", a);
        }
        else {
            fprintf(new, "%.2lf\n", a);
        }
    }
    fclose(new);
    fclose(out);
    system("pause");
    return 0;
}