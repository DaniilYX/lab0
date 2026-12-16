#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    system("chcp 65001");
    char fname[100];
    char new_winter[100];
    char str[100];
    int t = 0;
    FILE *out;
    FILE *in;
    printf("Введите имя файла > ");
    scanf("%s", fname);
    out = fopen(fname, "rt");
    if (out == NULL) {
        printf("Ошибка открытия файла");
        return 0;
    }
    printf("Введите имя нового файла > ");
    scanf("%s", new_winter);
    in = fopen(new_winter, "wt");
    if (in == NULL) {
        printf("Ошибка открытия файла");
        return 0;
    }
    
    while(fgets(str, sizeof(str), out) != NULL) {
        char *slovo = strtok(str, " ,\n");

        while (slovo != NULL) {
            t++;
            if (t % 2 == 0) {
                fprintf(in, "%%%s", slovo);
            }
            else {
                fprintf(in, "%s", slovo);
            }
            slovo = strtok(NULL, " ,\n");
            if (slovo != NULL) {
                fprintf(in, " ");
            }
            else {
                fprintf(in, "\n");
            }
        }
    }
    fclose(out);
    fclose(in);
    system("pause");
    return 0;
}