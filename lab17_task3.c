#include <stdio.h>
#include <stdlib.h>
#include <time.h>

struct Igrok {
    char f[50];
    int day;
    int mon;
    int year;
    char m[50];
    char a[50];
    int i;
    int k;
};

int main()
{
    system("chcp 65001");
    char fname[300] = "structure.txt";
    FILE *out;
    if ((out = fopen(fname, "wt")) == NULL) {
        printf("Ошибка открытия файла для записи");
        return 0;
    }
    struct tm *mytime;
    time_t t;
    t = time(NULL);
    mytime = localtime(&t);

    struct Igrok Player[5];
    for (int i = 0; i < 5; i++) {
        printf("Введите фамилию: ");
        scanf("%s", Player[i].f);
        printf("\n");
        printf("Введите день/месяц/год рождения: ");
        scanf("%d %d %d", &Player[i].day, &Player[i].mon, &Player[i].year);
        printf("\n");
        printf("Введите место рождения: ");
        scanf("%s", Player[i].m);
        printf("\n");
        printf("Введите амплуа: ");
        scanf("%s", Player[i].a);
        printf("\n");
        printf("Введите количество игр и желтых карточек: ");
        scanf("%d %d", &Player[i].i, &Player[i].k);
        printf("\n");
    }
    int age;
    for (int j = 0; j < 5; j++) {
        age = (mytime->tm_year + 1900) - Player[j].year;
        if (age > 20 && Player[j].k <= Player[j].i / 10) {
            fprintf(out, "Фамилия: %s; ", Player[j].f);
            fprintf(out,"Дата рождения: %02d.%02d.%02d; ", Player[j].day, Player[j].mon, Player[j].year);
            fprintf(out, "Место рождения: %s; ", Player[j].m);
            fprintf(out, "Амплуа: %s; ", Player[j].a);
            fprintf(out, "Количество игр: %d, Количество желтых карточек: %d\n", Player[j].i, Player[j].k);
        }
    }
    fclose(out);
    system("pause");
    return 0;
}
