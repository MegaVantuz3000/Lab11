#define _CRT_SECURE_NO_DEPRECATE
#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <time.h>
#include <math.h>

#define N 10
#define M 100
//вар 7
// функция y = x - 3*cos^2(1.04*x)
double func(double x)
{
    return x - 3.0 * pow(cos(1.04 * x), 2.0);
}

int main()
{
    setlocale(LC_ALL, "rus");
    // задание 1
    float A[N];
    float temp;
    int i;

    printf("Введите %d вещественных чисел:\n", N);
    for (i = 0; i < N; i++)
    {
        printf("a[%d] = ", i + 1);
        scanf("%f", &temp);
        A[i] = temp;
    }

    float B[N];
    for (i = 0; i < N; i++)
    {
        B[i] = A[i] - 2.0f;
    }

    printf("\n| индекс | исходное значение | новое значение |\n");
    for (i = 0; i < N; i++)
    {
        printf("| %6d | %17.2f | %14.2f |\n", i + 1, A[i], B[i]);
    }

    float sum = 0;
    for (i = 0; i < N; i++)
    {
        sum += A[i];
    }
    printf("\nСреднее арифметическое = %.2f\n", sum / N);

    // задание 2
    double arr[M];
    double xmin = 0.15, xmax = 2.1;

    srand((unsigned)time(NULL));

    for (i = 0; i < M; i++)
    {
        double x = xmin + (xmax - xmin) * rand() / RAND_MAX;
        arr[i] = func(x);
    }

    double sumPos = 0.0, sumNeg = 0.0;
    int countPos = 0, countNeg = 0;

    for (i = 0; i < M; i++)
    {
        if (arr[i] > 0)
        {
            sumPos += arr[i];
            countPos++;
        }
        else
        {
            sumNeg += arr[i];
            countNeg++;
        }
    }

    double avgPos = 0.0;
    if (countPos > 0)
        avgPos = sumPos / countPos;

    printf("Массив arr[%d]\n", M);
    printf("Сумма положительных = %.4f, количество = %d\n", sumPos, countPos);
    printf("Сумма отрицательных = %.4f, количество = %d\n", sumNeg, countNeg);
    printf("Среднее положительных = %.4f\n", avgPos);

    // дз вар 7
    int C[N];
    int minIndex;

    printf("Введите %d целых чисел:\n", N);
    for (i = 0; i < N; i++)
    {
        printf("C[%d] = ", i + 1);
        scanf("%d", &C[i]);
    }

    minIndex = 0;
    for (i = 1; i < N; i++)
    {
        if (C[i] < C[minIndex])
        {
            minIndex = i;
        }
    }

    printf("\nМассив:\n");
    for (i = 0; i < N; i++)
    {
        printf("%d ", C[i]);
    }

    printf("\n\nМинимальный элемент: C[%d] = %d\n", minIndex + 1, C[minIndex]);
    printf("Количество элементов до минимального: %d\n", minIndex);

    return 0;
}