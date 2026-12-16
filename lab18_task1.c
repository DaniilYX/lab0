#include <stdio.h>
#include <stdlib.h>

int main()
{
    system("chcp 65001");
    char fname[30];
    int a;
    int n = 0;
    int sum = 0;
    FILE *in;
    printf("Укажите файл для чтения > ");
    scanf("%s", fname);
    in = fopen(fname, "rt");
    if (in == NULL) {
        printf("Ошибка открытия файла");
        return 0;
    }
    while (fscanf(in,"%d", &a) == 1) {
        sum += a;
        n++;
    }
    fclose(in);
    printf("Среднее арифметическое > %.2f\n", (double)sum / n);
    system("pause");
    return 0;
}