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
    printf("Московское время %02d:%02d:%02d \n", mytime->tm_hour, mytime->tm_min, mytime->tm_sec);

    system("pause");
    return 0;
}