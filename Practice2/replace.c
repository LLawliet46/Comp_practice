#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include "strio.h"
#ifdef _WIN32
#include <windows.h>
#endif
void replace(char s[])
{
    char *p = s, *q = s;
    while (*p) {
        if (strncmp(p, "О", 2) == 0) {
            memcpy(q, "Ъ", 2);
            p += 2;
            q += 2;
        } else if (strncmp(p, "Е", 2) == 0) {
            *q++ = '!' + rand() % 94;
            p += 2;
        } else {
            *q++ = *p++;
        }
    }
    *q = '\0';
}
int main(void)
{
#ifdef _WIN32
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);
#endif
    char s[STR_SIZE] = "";
    srand((unsigned)time(NULL));
    puts("Text (UTF-8):");
    if (!input_string(s)) return 1;
    replace(s);
    output_string(s);
    return 0;
}
