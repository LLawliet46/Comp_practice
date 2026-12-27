#include<stdlib.h>
#include<stdio.h>
#ifdef _WIN32
#include <windows.h>
static void setup_console(void)
{
    SetConsoleOutputCP(CP_UTF8);
}
#elif defined(__linux__)
#include <locale.h>
static void setup_console(void)
{
    setlocale(LC_CTYPE, "");
}
#else
#error Unsupported operating system
#endif

#ifndef TASK
#define TASK 3
#endif

#if TASK == 3

//Задача 3
/*  7. Определить, есть ли в целочисленном массиве Q (17) заданное число
Х, и если нет, то дописать его в конец массива. Память под массив выделять
сразу на 18 элементов. */

int main(void)
{
    setup_console();
    int Q[18] = {0};
    int current_size = 17;
    int *pI = Q;
    int x, flag = 0;
    printf("Введите x = ");
    if (scanf("%d", &x) != 1) return 1;
    printf("Введите 17 целых чисел для массива Q:\n");
    for (int i = 0; i < current_size; i++)
    {
        printf("Q[%d] = ", i );
        if (scanf("%d", pI) != 1) return 1;
        pI++;
    }
    printf("\n");

    pI = Q;

    for (int i = 0; i < current_size; i++)
    {
        if (*pI == x)
        {
            flag = 1;
            break;
        }
        pI++;
    }

    if (flag == 0)
    {
        pI = Q + current_size;
        *pI = x;
        current_size++;
    }

    pI = Q;

    for (int i = 0; i < current_size; i++)
    {
        printf("Q[%d] = %d\n", i, *pI);
        pI++;
    }
    return 0;
}

/*Тест №1
  Входные данные:       х = 1; Q = {0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16}
  Ожидаемый результат:         Q = {0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16}
  Результат программы:         Q = {0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16}

  Тест №2
  Входные данные:       x = 0; Q = {1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17}
  Ожидаемый результат:         Q = {1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,0}
  Результат программы:         Q = {1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,0}
*/

#elif TASK == 4
//Задача 4
//Условие задачи:
/* Удалить из одномерного массива первый отрицательный элемент, сдвинув оставшиеся к
началу массива. */


int main(void)
{
    setup_console();

    int size;
    printf("Введите количество элементов массива: ");
    if (scanf("%d", &size) != 1 || size <= 0) return 1;

    int k = size; //переменная для индекса первого отрицательного числа

    int *ar = calloc(size, sizeof(int)); //выделение памяти под массив

    if (!ar) return 1;

    // Ввод элементов массива
    for (int i = 0; i < size; i++){
        printf("ar[%d] = ", i);
        if (scanf("%d", &ar[i]) != 1) {
            free(ar);
            return 1;
        }
    }

    printf("\n");
    printf("==Вывод исходного массива==\n");
    for (int i = 0; i < size; i++) {
        printf("ar[%d] = %d\n", i, ar[i]);
    }

    //поиск первого отрицательного элемента
    for (int i = 0; i < size; i++) {
        if (ar[i] < 0) {
            k = i;
            break;
        }
    }

    if (k < size) {
        for (int i = k; i < size - 1; i++)
            ar[i] = ar[i + 1];
        size--;
        if (size > 0) {
            int *temp_ar = realloc(ar, size * sizeof(int));
            if (temp_ar) ar = temp_ar;
        }
    }

    printf("\n");
    printf("==Вывод массива после обработки==\n");
    for (int i = 0; i < size; i++){
        printf("ar[%d] = %d\n", i, ar[i]);
    }
    free(ar);
    return 0;
}

/*
Тест №1
Входные данные: size = 5; ar = {1,2,-4,-5,3}
Ожидаемый результат: ar = {1,2,-5,3}
Результат программы: ar = {1,2,-5,3}

Тест №2
Входные данные: size = 10; ar = {0,1,2,-3,4,5,-6,-7,-8,9}
Ожидаемый результат: ar = {0,1,2,4,5,-6,-7,-8,9}
Результат программы: ar = {0,1,2,4,5,-6,-7,-8,9}
*/
#else
#error TASK must be 3 or 4
#endif
