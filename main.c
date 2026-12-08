#include <stdio.h>
#include <stdlib.h>
#include <locale.h>

#define N 10

void moveZerosToEnd(int *a, int n);
void printArray(int *a, int n);

int main()
{
    setlocale(LC_ALL, "Rus");

    int mas[N] = { 4, 0, 0, 7, 0, 0, 0, -2, 5, 0 };

    printf("Исходный массив:\n");
    printArray(mas, N);

    moveZerosToEnd(mas, N);

    printf("\nМассив после переноса нулей в конец:\n");
    printArray(mas, N);

    printf("\n");
    system("pause");
    return 0;
}

void moveZerosToEnd(int *a, int n)
{
    int pos = 0;

    for (int i = 0; i < n; i++)
    {
        if (a[i] != 0)
        {
            a[pos] = a[i];
            pos++;
        }
    }

    for (int i = pos; i < n; i++)
    {
        a[i] = 0;
    }
}

void printArray(int *a, int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }
    printf("\n");
}
