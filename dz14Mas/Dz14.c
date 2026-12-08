#include <limits.h>
#include "Dz14.h"

int average_plus(int* a, int n)
{
    double sum = 0, average;
    double value;

    if (n <= 0)
        return -1;

    for (int i = 0; i < n; i++)
        sum += *(a + i);

    average = sum / n;

    // Проверяем, поместятся ли новые значения в тип int.
    for (int i = 0; i < n; i++) {
        if (*(a + i) < average) {
            value = *(a + i) + average;
            if (value <= (double)INT_MIN - 1 ||
                value >= (double)INT_MAX + 1)
                return -2;
        }
    }

    for (int i = 0; i < n; i++) {
        if (*(a + i) < average)
            *(a + i) = (int)(*(a + i) + average);
    }

    return 0;
}
