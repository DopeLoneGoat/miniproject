#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include "arrays.h"

int main(void) {
    setlocale(LC_ALL, "RUS");

    int n, new_n;

    printf("Введите размер массива: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        fprintf(stderr, "Ошибка: некорректный размер массива.\n");
        return 1;
    }

    int* ptr_array = malloc(n * sizeof(int));

    if (ptr_array == NULL) {
        fprintf(stderr, "Ошибка: не удалось выделить память.\n");
        return 1;
    }

    printf("Введите %d целых чисел: ", n);
    if (full_elements(ptr_array, n) == NULL) {
        free(ptr_array);
        return 1;
    }

    printf("Исходный массив: ");
    print_elements(ptr_array, n);

    int* result = after_first_even(ptr_array, n, &new_n);

    if (new_n == -1) {
        fprintf(stderr, "Ошибка: не удалось увеличить память.\n");
        free(ptr_array);
        return 1;
    }

    if (new_n == 0) {
        printf("Подходящие элементы не найдены.\n");
    }
    else {
        printf("Новый массив: ");
        print_elements(result, new_n);
    }

    printf("Размер нового массива: %d\n", new_n);

    free(ptr_array);
    free(result);

    return 0;
}
