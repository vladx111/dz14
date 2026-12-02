# Домашнее задание. Вариант 11

## Условие задачи

Найти индекс минимального положительного элемента массива, который больше заданного пользователем значения A.

## 1. Алгоритм и блок-схема

### Алгоритм

1. Начало.
2. Ввести размер массива и его элементы.
3. Ввести значение A.
4. Найти минимальный элемент, который больше нуля и больше A.
5. Если такой элемент найден, вывести его индекс и значение.
6. Если такого элемента нет, вывести сообщение об этом.
7. Завершение.

### Блок-схема

![Блок-схема варианта 11](lob.png)

Исходный файл блок-схемы для редактирования в draw.io: [block.drawio](block.drawio).

## 2. Реализация программы

```c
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
```

## 3. Результат работы программы

Для массива `-2, 0.5, 4, 3.2, 8` и значения `A = 1` минимальный положительный элемент, больший A, равен `3.2`. Его индекс в массиве равен `3`.

## 4. Информация о разработчике

ФИО: Куцерубов Владислав Сергеевич  
Группа: бТИИ-261****
