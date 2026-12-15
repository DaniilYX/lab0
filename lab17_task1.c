#include <stdio.h>
#include <stdlib.h>

int main()
{
    system("chcp 65001");
    char fname[20] = "number.txt";
    FILE *out;
    puts("Создание файла");
    out = fopen(fname, "wt");
    if (out == NULL)
    {
        printf("Ошибка открытия файла для записи");
        return 0;
    }
    fprintf(out, "%.2f\n", 12.56);
    fprintf(out, "%.2f\n", 135.43);
    fprintf(out, "%.2f\n", 156.36);
    fclose(out);
    return 0;
}