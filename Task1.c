#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
#include <locale.h>
struct point
{
    float x;
    float y;
    char name;
};
typedef struct point Point;
void put_point(Point p)
{
    printf("%c(%.2f; %.2f)\n", p.name, p.x, p.y);
}
float dist(Point a, Point b)
{
    float dx = a.x - b.x;
    float dy = a.y - b.y;
    return sqrtf(dx * dx + dy * dy);
}
Point middle(Point a, Point b)
{
    Point m;
    m.x = (a.x + b.x) / 2;
    m.y = (a.y + b.y) / 2;
    m.name = 'M';
    return m;
}
int quarter(Point p)
{
    if (p.x == 0 || p.y == 0)
        return 0;
    if (p.x > 0 && p.y > 0)
        return 1;
    if (p.x < 0 && p.y > 0)
        return 2;
    if (p.x < 0 && p.y < 0)
        return 3;
    return 4;
}
void print_quarter(Point p)
{
    int q = quarter(p);
    if (p.x == 0 && p.y == 0)
        printf("Точка %c находится в начале координат.\n", p.name);
    else if (q == 0)
        printf("Точка %c лежит на координатной оси.\n", p.name);
    else
        printf("Точка %c находится в четверти %d.\n", p.name, q);
}
int main(void)
{
    setlocale(LC_ALL, "Russian");
    setlocale(LC_NUMERIC, "C");
    Point a, b, m;
    a.name = 'A';
    b.name = 'B';
    printf("Введите x и y точки A: ");
    if (scanf("%f %f", &a.x, &a.y) != 2)
        return 0;
    printf("Введите x и y точки B: ");
    if (scanf("%f %f", &b.x, &b.y) != 2)
        return 0;
    put_point(a);
    put_point(b);
    printf("Расстояние между точками: %.2f\n", dist(a, b));
    m = middle(a, b);
    printf("Середина отрезка:\n");
    put_point(m);
    print_quarter(a);
    print_quarter(b);
    print_quarter(m);
    return 0;
}