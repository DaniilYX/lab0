#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    system("chcp 65001 > nul"); 
    struct tm *mytime;
    time_t t;
    t = time(NULL);
    mytime = localtime(&t);
    
    char* day[] = {"Воскресенье", "Понедельник", "Вторник", "Среда", "Четверг", "Пятница", "Суббота"};
    char* mon[] = {"Январь", "Февраль", "Март", "Апрель", "Май", "Июнь", "Июль", "Август", "Сентябрь", "Октябрь", "Ноябрь", "Декабрь"};
    char* number[] = {"I", "II", "III", "IV", "V", "VI", "VII", "VIII", "IX", "X", "XI", "XII"};
    char* vrem_goda[] = {"Зима", "Зима", "Весна", "Весна", "Весна", "Лето", "Лето", "Лето", "Осень", "Осень", "Осень", "Зима"};
    
    char buffer[256];
    for(int i = 0; i < 80; i++) {
        printf("*");
    }
    printf("\n");
    sprintf(buffer, "День недели: %s", day[mytime->tm_wday]);
    printf("*%29s%s%31s*\n", "", buffer, "");
    sprintf(buffer, "%02d.%02d.%d", mytime->tm_mday, mytime->tm_mon + 1, mytime->tm_year + 1900);
    printf("*%34s%s%34s*\n", "", buffer, "");
    sprintf(buffer, "%d %s", mytime->tm_mday, mon[mytime->tm_mon]);
    printf("*%34s%s%35s*\n", "", buffer, "");
    sprintf(buffer, "Сегодня %d день %d года", mytime->tm_mday, mytime->tm_year + 1900);
    printf("*%27s%s%27s*\n", "", buffer, "");
    int d = (7 - mytime->tm_mday) % 7 - 2; 
    int hour = 24 - mytime->tm_hour;
    sprintf(buffer, "До воскресенья %d дней и %d часов", d, hour);
    printf("*%23s%s%24s*\n", "", buffer, "");
    int start = 10 * 60 + 15;
    int min = mytime->tm_hour * 60 + mytime->tm_min;
    int s = min - start;
    sprintf(buffer, "С первой пары прошло %d часов %d минут", s / 60, s % 60);
    printf("*%20s%s%21s*\n", "", buffer, "");
    int m = 12 - (mytime->tm_mon + 1);
    int days = 31 - mytime->tm_mday; 
    sprintf(buffer, "До нового года осталось %d месяцев и %d дней", m, days);
    printf("*%18s%s%17s*\n", "", buffer, "");
    int time_passed = (min - start) % 95;
    int minut = 95 - time_passed;
    int sec = 60 - mytime->tm_sec;
    sprintf(buffer, "До конца текущей пары %d минут и %d секунд", minut, sec);
    printf("*%19s%s%17s*\n", "", buffer, "");
    int days_ = 30 - mytime->tm_mday; 
    sprintf(buffer, "До конца месяца %d дней, до конца года %d месяцев", days_, m);
    printf("*%15s%s%15s*\n", "", buffer, "");
    sprintf(buffer, "%s %d", number[mytime->tm_mon], mytime->tm_year + 1900);
    printf("*%35s%s%35s*\n", "", buffer, "");
    sprintf(buffer, "%s %02d", vrem_goda[mytime->tm_mon], (mytime->tm_year + 1900) % 100);
    printf("*%35s%s%36s*\n", "", buffer, "");
    int S = 0;
    if (mytime->tm_mon == 11) { S = mytime->tm_mday; }
    else if (mytime->tm_mon == 0) { S = mytime->tm_mday + 31; }
    else { S = mytime->tm_mday; }
    sprintf(buffer, "Идет %d день зимы", S);
    printf("*%31s%s%31s*\n", "", buffer, "");

    for(int i = 0; i < 80; i++) {
        printf("*");
    }
    printf("\n");
    system("pause");
    return 0;
}