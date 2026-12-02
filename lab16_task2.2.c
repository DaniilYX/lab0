#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    system("chcp 65001");
    struct tm *mytime;
    time_t t;
    t = time(NULL);
    mytime = localtime(&t);
    char* day[] = {"Воскресенье", "Понедельник", "Вторник", "Среда", "Четверг", "Пятница", "Суббота"};
    char* mon[] = {"Январь", "Февраль", "Март", "Апрель", "Май", "Июнь", "Июль", "Август", "Сентябрь", "Октябрь", "Ноябрь", "Декабрь"};
    char* number[] = {"I", "II", "III", "IV", "V", "VI", "VII", "VIII", "IX", "X", "XI", "XII"};
    char* vrem_goda[] = {"Зима", "Зима", "Весна", "Весна", "Весна", "Лето", "Лето", "Лето", "Осень", "Осень", "Осень", "Зима"};
    char buffer[100];

    sprintf(buffer, "День недели %s", day[mytime->tm_wday]);
    printf("%s\n", buffer);
    sprintf(buffer, "%02d.%02d.%d", mytime->tm_mday, mytime->tm_mon + 1, mytime->tm_year + 1900);
    printf("%s\n", buffer);
    sprintf(buffer, "%d %s", mytime->tm_mday, mon[mytime->tm_mon]);
    printf("%s\n", buffer);
    sprintf(buffer, "Сегодня %d день %d года", mytime->tm_mday + 1, mytime->tm_year + 1900);
    printf("%s\n", buffer);
    int d = (7 - mytime->tm_mday) % 7 - 2;
    int hour = 24 - mytime->tm_hour;
    sprintf(buffer, "До воскресенья %d дней и %d часов", d, hour);
    printf("%s\n", buffer);
    int start = 10 * 60 + 15;
    int min = mytime->tm_hour * 60 + mytime->tm_min;
    int s = min - start;
    sprintf(buffer, "С первой пары прошло %d часов %d минут", s / 60, s % 60);
    printf("%s\n", buffer);
    int m = 12 - (mytime->tm_mon + 1);
    int days = 31 - mytime->tm_mday;
    sprintf(buffer, "До нового года осталось %d месяцев и %d дней", m, days);
    printf("%s\n", buffer);
    int time = (min - start) % 95;
    int minut = 95 - time;
    int sec = 60 - mytime->tm_sec;
    sprintf(buffer, "До конца текущей пары %d минут и %d секунд", minut, sec);
    printf("%s\n", buffer);
    int days_ = 30 - mytime->tm_mday;
    sprintf(buffer, "До конца месяца %d дней, до конца года %d месяцев", days_, 12 - (mytime->tm_mon + 1));
    printf("%s\n", buffer);
    sprintf(buffer, "%s %d", number[mytime->tm_mon], mytime->tm_year + 1900);
    printf("%s\n", buffer);
    sprintf(buffer, "%s %02d", vrem_goda[mytime->tm_mon], (mytime->tm_year + 1900) % 100);
    printf("%s\n", buffer);
    int S = 0;
    if (mytime->tm_mon == 11) {
        S = mytime->tm_mday;
    }
    else if (mytime->tm_mon == 0) {
        S = mytime->tm_mday + 31;
    }
    else {
        S = mytime->tm_mday + 31 + 31;
    }
    sprintf(buffer, "Идет %d день зимы", S);
    printf("%s\n", buffer);
    system("pause");
    return 0;
}