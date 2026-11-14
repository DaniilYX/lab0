#include <stdio.h>
#include <stdlib.h>
int main()
{
    system("chcp 65001"); 
    float PI=3.14159,*p1,*p2; // здесь мы объявляем указатели p1 и p2
    p1=p2=&PI; // а здесь мы получаем адрес переменной PI и присваиваем его к обоим указателям
    printf("По адресу p1=%x хранится *p1=%g\n",p1,*p1);
    printf("По адресу p2=%x хранится *p2=%g\n",p2,*p2);

    system("pause");
    return 0;
}