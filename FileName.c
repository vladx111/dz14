#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <locale.h>

#define N 100

int find_min_positive(double array[], int size, double A);

int main(void) {
    setlocale(LC_ALL, "Russian");

    double array[N];
    double A;
    int size;
    int index;

    printf("Введите количество элементов массива от 1 до %d: ", N);
    scanf("%d", &size);

    if (size < 1 || size > N) {
        printf("Неверный размер массива.\n");
        return 1;
    }

    for (int i = 0; i < size; i++) {
        printf("array[%d] = ", i);
        scanf("%lf", &array[i]);
    }

    printf("Введите A: ");
    scanf("%lf", &A);

    index = find_min_positive(array, size, A);

    if (index == -1) {
        printf("Подходящего элемента нет.\n");
    }
    else {
        printf("Индекс минимального подходящего элемента = %d\n", index);
        printf("Значение элемента = %.2f\n", array[index]);
    }

    return 0;
}

int find_min_positive(double array[], int size, double A) {
    int index = -1;

    for (int i = 0; i < size; i++) {
        if (array[i] > 0 && array[i] > A) {
            if (index == -1 || array[i] < array[index]) {
                index = i;
            }
        }
    }

    return index;
}