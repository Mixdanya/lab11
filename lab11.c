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
    float temp, sum = 0.0f;
    int i;
    printf("\nЗадание 1\n");
    for (i = 0; i < N; i++)
    {
        printf("a[%d] = ", i + 1);
        if (scanf("%f", &temp) != 1) return 0;
        A[i] = temp;
        B[i] = truncf(A[i]);
        sum += A[i];
    }
    printf("\n| индекс | исходное значение | новое значение |\n");
    for (i = 0; i < N; i++)
    {
        printf("| %6d | %17.3f | %14.3f |\n", i, A[i], B[i]);
    }
    printf("Среднее арифметическое элементов массива: %.3f\n", sum / N);
    return 0;
}

int task2()
{
    double B[M];
    double x, step;
    double sum_pos = 0.0, sum_neg = 0.0;
    int count_pos = 0, count_neg = 0;
    int i;
    printf("\nЗадание 2\n");
    step = (2.2 - 0.1) / (M - 1);
    for (i = 0; i < M; i++)
    {
        x = 0.1 + i * step;
        B[i] = calc_func(x);
        if (B[i] > 0.0)
        {
            sum_pos += B[i];
            count_pos++;
        }
        else if (B[i] < 0.0)
        {
            sum_neg += B[i];
            count_neg++;
        }
    }
    printf("Массив B: сумма полож. = %.4lf, сумма отриц. = %.4lf, полож. = %d, отриц. = %d",
        sum_pos, sum_neg, count_pos, count_neg);
    if (count_pos > 0)
        printf(", среднее полож. = %.4lf\n", sum_pos / count_pos);
    else
        printf(", положительных элементов нет\n");
    return 0;
}

int dz()
{
    double arr[100];
    int n, i, first_pos = -1, last_pos = -1;
    double sum = 0.0;
    printf("\nДомашнее задание\n");
    printf("Введите количество элементов массива (1..100): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100)
    {
        printf("Неверный размер массива.\n");
        return 0;
    }
    for (i = 0; i < n; i++)
    {
        printf("arr[%d] = ", i);
        if (scanf("%lf", &arr[i]) != 1) return 0;
        if (arr[i] > 0.0)
        {
            if (first_pos == -1) first_pos = i;
            last_pos = i;
        }
    }
    if (first_pos == -1 || first_pos == last_pos)
    {
        printf("Недостаточно положительных элементов.\n");
        return 0;
    }
    for (i = first_pos + 1; i < last_pos; i++)
    {
        sum += arr[i];
    }
    printf("Сумма элементов между первым и последним положительными: %.4lf\n", sum);
    return 0;
}
