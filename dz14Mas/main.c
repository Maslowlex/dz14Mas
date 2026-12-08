#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>
#include "Dz14.h"

int main(void)
{
    system("chcp 65001 > nul");

    int a[100], n, result;

    printf("Введите количество элементов массива: ");
    if (scanf("%d", &n) != 1)
        return 0;

    if (n < 0 || n > 100) {
        printf("Размер массива должен быть от 0 до 100!\n");
        return 0;
    }

    printf("Введите элементы массива:\n");
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &a[i]) != 1)
            return 0;
    }

    printf("Исходный массив: ");
    for (int i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\n");

    result = average_plus(a, n);

    if (result == -1) {
        printf("Ошибка: массив пуст!\n");
    }
    else if (result == -2) {
        printf("Ошибка: результат выходит за диапазон int!\n");
    }
    else {
        printf("Измененный массив: ");
        for (int i = 0; i < n; i++)
            printf("%d ", a[i]);
        printf("\n");
    }

    return 0;
}
