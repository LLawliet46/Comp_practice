#include "array.h"
int above_mean(const int a[], int n)
{
    long long sum = 0;
    for (int i = 0; i < n; ++i)
        sum += a[i];
    int count = 0;
    for (int i = 0; i < n; ++i)
        if ((long long)a[i] * n > sum) ++count;
    return count;
}
int maxima(const int a[], int n, int pos[])
{
    int count = 0;
    for (int i = 1; i < n - 1; ++i)
        if (a[i] > a[i - 1] && a[i] > a[i + 1])
            pos[count++] = i;
    return count;
}
