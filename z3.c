#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <locale.h>
#include <stdlib.h>

#define MAX_LEN 256

char last_letter(const char* z);
int count_words(const char* z, char c);

int main(void)
{
    char s[MAX_LEN];
    char c;
    int n;

    system("chcp 1251 > nul");
    setlocale(LC_CTYPE, "RUS");

    puts("Программа подсчета слов, которые начинаются");
    puts("с последней буквы первого слова.");
    puts("Введите строку:");

    if (fgets(s, MAX_LEN, stdin) == NULL)
    {
        puts("Ошибка ввода строки.");
        return 1;
    }

    s[strcspn(s, "\n")] = '\0';

    if (s[0] == '\0')
    {
        puts("Введена пустая строка.");
        return 0;
    }

    c = last_letter(s);

    if (c == '\0')
    {
        puts("В строке нет слов.");
        return 0;
    }

    n = count_words(s, c);

    printf("\nВведенная строка: %s\n", s);
    printf("Последняя буква первого слова: %c\n", c);
    printf("Слов начинается с этой буквы: %d\n", n);

    return 0;
}

char last_letter(const char* z)
{
    int i = 0;
    int k = -1;

    while (z[i] == ' ')
    {
        i++;
    }

    if (z[i] == '\0')
    {
        return '\0';
    }

    while (z[i] != '\0' && z[i] != ' ')
    {
        k = i;
        i++;
    }

    return z[k];
}

int count_words(const char* z, char c)
{
    int i = 0;
    int n = 0;
    int f = 0;

    while (z[i] != '\0')
    {
        if (z[i] == ' ')
        {
            f = 0;
        }
        else
        {
            if (!f)
            {
                if (tolower((unsigned char)z[i]) == tolower((unsigned char)c))
                {
                    n++;
                }
                f = 1;
            }
        }

        i++;
    }

    return n;
}
