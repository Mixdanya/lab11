#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <math.h>
#include <locale.h>

#define N 10
#define M 100

double calc_func(double x);
int task1();
int task2();
int dz();

int main()
{
    setlocale(LC_ALL, "ru_RU.UTF-8");
    task1();
    task2();
    dz();
    return 0;
}

double calc_func(double x)
{
    return x * x - pow(cos(x + 1.0), 2.0);
}

int task1()
{
    float A[N];
    float B[N];
    float temp, sum = 0;
    printf("\nЗадание 1\n");
    for (int i = 0; i < N; i++)
    {
        printf("a[%d] = ", i + 1);
        scanf("%f", &temp);
        A[i] = temp;
        B[i] = (float)(int)A[i];
        sum += A[i];
    }
    printf("\n| индекс | исходное значение | новое значение |\n");
    for (int i = 0; i < N; i++)
    {
        printf("| %6d | %17.3f | %14.3f |\n", i, A[i], B[i]);
    }
    printf("Среднее арифметическое: %.3f\n", sum / N);
    return 0;
}

int task2()
{
    double B[M];
    double x, step = (2.2 - 0.1) / (M - 1);
    double sum_pos = 0, sum_neg = 0;
    int count_pos = 0, count_neg = 0;
    printf("\nЗадание 2\n");
    for (int i = 0; i < M; i++)
    {
        x = 0.1 + i * step;
        B[i] = calc_func(x);
        if (B[i] > 0)
        {
            sum_pos += B[i];
            count_pos++;
        }
        else if (B[i] < 0)
        {
            sum_neg += B[i];
            count_neg++;
        }
    }
    printf("Массив B: полож. сумма = %.4lf, отриц. сумма = %.4lf, полож. = %d, отриц. = %d",
        sum_pos, sum_neg, count_pos, count_neg);
    if (count_pos > 0)
        printf(", среднее полож. = %.4lf\n", sum_pos / count_pos);
    else
        printf("\n");
    return 0;
}

int dz()
{
    double arr[100];
    int n, min_idx = 0;
    double sum = 0;
    printf("\nДомашнее задание\n");
    printf("Введите количество элементов (1..100): ");
    scanf("%d", &n);
    if (n < 1 || n > 100)
    {
        printf("Неверный размер.\n");
        return 0;
    }
    for (int i = 0; i < n; i++)
    {
        printf("arr[%d] = ", i);
        scanf("%lf", &arr[i]);
        if (arr[i] < arr[min_idx])
            min_idx = i;
    }
    printf("Минимум: arr[%d] = %.4lf\n", min_idx, arr[min_idx]);
    if (min_idx + 3 >= n)
    {
        printf("После минимума меньше трех элементов.\n");
        return 0;
    }
    sum = arr[min_idx + 1] + arr[min_idx + 2] + arr[min_idx + 3];
    printf("Сумма трех элементов после минимального: %.4lf\n", sum);
    return 0;
}
