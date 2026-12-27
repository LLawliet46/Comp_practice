#include <stdio.h>
#include "array.h"
int main(void)
{
    enum { N = 22 };
    int m[N];
    puts("M (22):");
    if (!read_array(m, N)) return 1;
    print_array(m, N);
    printf("Above mean: %d\n", above_mean(m, N));
    return 0;
}
