#include <stdio.h>
int main(void)
{
    unsigned k;
    printf("k: ");
    if (scanf("%u", &k) != 1 || k == 0) return 1;
    for (unsigned a = 2; a <= k / a; ++a) {
        unsigned value = a;
        unsigned n = 1;
        while (value <= k / a) {
            value *= a;
            ++n;
            if (value == k) {
                printf("%u = %u^%u\n", k, a, n);
                return 0;
            }
        }
    }
    printf("%u is not a perfect power\n", k);
    return 0;
}
