#include <stdio.h>
#include "array.h"
int read_array(int a[], int n)
{
    for (int i = 0; i < n; ++i)
        if (scanf("%d", &a[i]) != 1) return 0;
    return 1;
}
void print_array(const int a[], int n)
{
    for (int i = 0; i < n; ++i) {
        printf("%4d", a[i]);
        if ((i + 1) % 11 == 0 || i + 1 == n)
            putchar('\n');
        else
            putchar(' ');
    }
}
