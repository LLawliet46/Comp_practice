#include <stdio.h>
#include <string.h>
enum { SIZE = 256 };
int input_string(char s[])
{
    if (!fgets(s, SIZE, stdin)) return 0;
    s[strcspn(s, "\r\n")] = '\0';
    return 1;
}
void output_string(const char s[])
{
    puts(s);
}
int main(void)
{
    char digits[SIZE] = "", letters[SIZE];
    puts("Digits (0-9):");
    if (!input_string(digits)) return 1;
    int i = 0;
    while (digits[i]) {
        if (digits[i] < '0' || digits[i] > '9') return 1;
        letters[i] = 'A' + (digits[i] - '0');
        ++i;
    }
    letters[i] = '\0';
    output_string(letters);
    return 0;
}
