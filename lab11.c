#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <math.h>

#define n 10
#define m 100
#define maxn 100

float kvad(float x);
float sr_arifm(float *a, int k);
double f_tab(double x);
double sum_pol(double *a, int k);
double sum_otr(double *a, int k);
int kol_pol(double *a, int k);
int kol_otr(double *a, int k);

// 16 вариант
long long dz(int *a, int k);

int main()
{
    int vybor, i;
    float mas1[n], res1[n], vvod, sr1;
    double mas2[m], x, shag, sp, so, sr_p;
    int kp, ko;
    int mas3[maxn], len3;
    long long otv3;

    setlocale(LC_ALL, ".UTF8");

    do
    {
        printf("\n--- лаба 11 ---\n");
        printf("1 - задание 1\n");
        printf("2 - задание 2\n");
        printf("3 - задание 3 (дз)\n");
        printf("0 - выход\n");
        printf("пункт: ");
        scanf("%d", &vybor);

        switch (vybor)
        {
            case 1:
                printf("\nзадание 1 (вариант 4)\n");
                for (i = 0; i < n; i++)
                {
                    printf("a[%d] = ", i + 1);
                    scanf("%f", &vvod);
                    mas1[i] = vvod;
                    res1[i] = kvad(mas1[i]);
                }

                printf("\n| индекс | исходное значение | новое значение |\n");
                printf("---------------------------------------------\n");
                for (i = 0; i < n; i++)
                {
                    printf("| %6d | %17.2f | %14.2f |\n", i, mas1[i], res1[i]);
                }

                sr1 = sr_arifm(res1, n);
                printf("среднее арифметическое: %.2f\n", sr1);
                break;

            case 2:
                printf("\nзадание 2\n");
                shag = (2.2 - 0.2) / (m - 1);
                for (i = 0; i < m; i++)
                {
                    x = 0.2 + i * shag;
                    mas2[i] = f_tab(x);
                }

                printf("массив mas2:\n");
                for (i = 0; i < m; i++)
                {
                    printf("%10.4lf", mas2[i]);
                    if ((i + 1) % 5 == 0)
                    {
                        printf("\n");
                    }
                }

                sp = sum_pol(mas2, m);
                so = sum_otr(mas2, m);
                kp = kol_pol(mas2, m);
                ko = kol_otr(mas2, m);
                if (kp > 0)
                {
                    sr_p = sp / kp;
                }
                else
                {
                    sr_p = 0.0;
                }

                printf("\nимя массива: mas2; сумма полож.: %.4lf; сумма отриц.: %.4lf; кол-во полож.: %d; кол-во отриц.: %d; среднее полож.: %.4lf\n",
                       sp, so, kp, ko, sr_p);
                break;

            case 3:
                printf("\nзадание 3\n");
                printf("введите n (от 1 до %d): ", maxn);
                scanf("%d", &len3);

                if (len3 < 1 || len3 > maxn)
                {
                    printf("неверный размер\n");
                }
                else
                {
                    printf("введите элементы:\n");
                    for (i = 0; i < len3; i++)
                    {
                        scanf("%d", &mas3[i]);
                    }
                    otv3 = dz(mas3, len3);
                    printf("произведение порядковых номеров положит. элементов: %lld\n", otv3);
                }
                break;

            case 0:
                printf("выход\n");
                break;

            default:
                printf("нет такого пункта\n");
                break;
        }
    } while (vybor != 0);

    return 0;
}

float kvad(float x)
{
    return x * x;
}

float sr_arifm(float *a, int k)
{
    int i;
    float s = 0.0f;

    for (i = 0; i < k; i++)
    {
        s += a[i];
    }
    return s / k;
}

double f_tab(double x)
{
    return 1.8 * pow(x, 2) - sin(10.0 * x);
}

double sum_pol(double *a, int k)
{
    int i;
    double s = 0.0;

    for (i = 0; i < k; i++)
    {
        if (a[i] > 0.0)
        {
            s += a[i];
        }
    }
    return s;
}

double sum_otr(double *a, int k)
{
    int i;
    double s = 0.0;

    for (i = 0; i < k; i++)
    {
        if (a[i] < 0.0)
        {
            s += a[i];
        }
    }
    return s;
}

int kol_pol(double *a, int k)
{
    int i, c = 0;

    for (i = 0; i < k; i++)
    {
        if (a[i] > 0.0)
        {
            c++;
        }
    }
    return c;
}

int kol_otr(double *a, int k)
{
    int i, c = 0;

    for (i = 0; i < k; i++)
    {
        if (a[i] < 0.0)
        {
            c++;
        }
    }
    return c;
}

// 16 вариант
long long dz(int *a, int k)
{
    int i, est = 0;
    long long p = 1;

    for (i = 0; i < k; i++)
    {
        if (a[i] > 0)
        {
            p *= (i + 1);
            est = 1;
        }
    }

    if (!est)
    {
        return 0;
    }
    return p;
}