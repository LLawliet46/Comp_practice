#include <stdio.h>
#include <string.h>
#include "strio.h"
int input_string(char s[])
{
    if (!fgets(s, STR_SIZE, stdin)) return 0;
    s[strcspn(s, "\r\n")] = '\0';
    return 1;
}
void output_string(const char s[])
{
    puts(s);
}
