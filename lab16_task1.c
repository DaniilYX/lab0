#include <stdio.h>
#include <stdlib.h>
#include <math.h>

struct point {
    float x;
    float y;
    char name;
};

typedef struct point Point;

void put_point(Point z) {
    printf("point %c (%.1f, %.1f)\n", z.name, z.x, z.y);
}

float dist(Point z, Point w) {
    return sqrt((pow(w.x - z.x, 2)) + (pow(w.y - z.y, 2)));
}

float sred(Point z, Point w) {
    float x = (z.x + w.x) / 2.0;
    float y = (z.y + w.y) / 2.0;
    printf("M[%.2f;%.2f]\n", x, y);
    return 0; // На фото возвращается 0, хотя тип float
}

int main()
{
    system("chcp 65001");
    Point b, a, c;
    a = (Point) {1.0f, 2.0f, 'A'};
    b.name = 'B'; b.x = 5; b.y = -3;
    c.name = 'C'; c.x = 0; c.y = 3;
    put_point(b);
    printf("\n");
    printf("Евклидово расстояние между двумя точками (b, c) > %.2f\n", dist(b, c));
    printf("Введите значение x1 для первой точки > ");
    scanf("%f", &b.x);
    printf("Введите значение y1 для первой точки > ");
    scanf("%f", &b.y);
    printf("Введите значение x2 для первой точки > ");
    scanf("%f", &c.x);
    printf("Введите значение y2 для первой точки > ");
    scanf("%f", &c.y);
    printf("\n");
    printf("Координаты точки середины отрезка между %c[%.2f; %.2f] и %c[%.2f; %.2f] > ", b.name, b.x, b.y, c.name, c.x, c.y);
    sred(b, c);
    
    system("pause");
    return 0;
}