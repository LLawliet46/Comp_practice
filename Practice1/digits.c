#include <stdio.h>
int main(void)
{
    unsigned n;
    printf("N: ");
    if (scanf("%u", &n) != 1 || n == 0) return 1;
    unsigned last = n % 10;
    unsigned first = n;
    while (first >= 10)
        first /= 10;
    char sign = first > last ? '>' : first < last ? '<' : '=';
    printf("%u: %u %c %u\n", n, first, sign, last);
    return 0;
}
