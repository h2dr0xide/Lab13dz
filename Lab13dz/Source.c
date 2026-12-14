#define _CRT_SECURE_NO_WARNINGS
#include <locale.h>
#include <stdio.h>
#include <stdlib.h>

int main()
{
    setlocale(LC_CTYPE, "RUS");
    int A[100];

    int n, i;
    int last = -1;
    int sum = 0;

    printf("Введите количество элементов: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("A[%d] = ", i);
        scanf("%d", &A[i]);

        if (A[i] == 0)
        {
            last = i;
        }
    }

    for (i = last + 1; i < n; i++)
    {
        sum = sum + abs(A[i]);
    }

    printf("Сумма модулей: %d\n", sum);

}
