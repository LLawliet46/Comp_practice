#include <stdio.h>
#include "array.h"
int main(void)
{
    enum { N = 45 };
    int a[N], pos[N];
    puts("A (45):");
    if (!read_array(a, N)) return 1;
    print_array(a, N);
    int count = maxima(a, N, pos);
    printf("Local maxima: %d\n", count);
    for (int j = 0; j < count; ++j) {
        int i = pos[j];
        printf("Position %d: %d\n", i + 1, a[i]);
    }
    return 0;
}
