#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <time.h>
#include <string.h>
#include <locale.h>
#include <windows.h>
void center(const char* text)
{
    int length = (int)strlen(text);
    int left = (80 - length) / 2;
    for (int i = 0; i < left; i++)
        putchar('*');
    printf("%s", text);
    for (int i = 0; i < 80 - left - length; i++)
        putchar('*');
    putchar('\n');
}
int main(void)
{
    setlocale(LC_ALL, "Russian");
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    int hour, minute;
    printf("Введите начало первой пары, например 8 30:\n");
    if (scanf("%d %d", &hour, &minute) != 2)
        return 0;
    if (hour < 0 || hour > 23 || minute < 0 || minute > 59)
        return 0;
    time_t now = time(NULL);
    struct tm* t = localtime(&now);
    if (t == NULL)
        return 0;
    char time_text[100];
    char lesson_text[100];
    sprintf(time_text, "Текущее время: %02d:%02d:%02d",
        t->tm_hour, t->tm_min, t->tm_sec);
    int seconds = t->tm_hour * 3600 + t->tm_min * 60 + t->tm_sec;
    int start = hour * 3600 + minute * 60;
    int passed = seconds - start;
    if (passed >= 0)
        sprintf(lesson_text, "С первой пары прошло %d ч. %d мин.",
            passed / 3600, passed / 60 % 60);
    else
        sprintf(lesson_text, "Первая пара сегодня ещё не началась.");
    for (int i = 0; i < 10; i++)
    {
        if (i == 4)
            center(time_text);
        else if (i == 5)
            center(lesson_text);
        else
            center("");
    }
    return 0;
}