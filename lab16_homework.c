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
            printf("Фамилия: %s\n", Player[j].f);
            printf("Дата рождения: %02d.%02d.%02d\n", Player[j].day, Player[j].mon, Player[j].year);
            printf("Место рождения: %s\n", Player[j].m);
            printf("Амплуа: %s\n", Player[j].a);
            printf("Количество игр: %d, Количество желтых карточек: %d\n", Player[j].i, Player[j].k);
        }
    }

    system("pause");
    return 0;
}