#include <stdio.h>
#include <stdlib.h>
#include "arrays.h"

int* full_elements(int* ptr_array, int n) {
    for (int i = 0; i < n; i++) {
        if (scanf("%d", &ptr_array[i]) != 1) {
            fprintf(stderr, "Ошибка: некорректный элемент массива.\n");
            return NULL;
        }
    }

    return ptr_array;
}

void print_elements(const int* ptr_array, int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", ptr_array[i]);
    }
    printf("\n");
}

int* after_first_even(const int* ptr_array, int n, int* new_n) {
    int* result = NULL;
    int i = 0;
    *new_n = 0;

    while (i < n && ptr_array[i] % 2 != 0) {
        i++;
    }

    if (i == n) {
        return NULL;
    }

    for (i = i + 1; i < n; i++) {
        if (ptr_array[i] % 2 != 0) {

            int* temp = realloc(result, (*new_n + 1) * sizeof(int));

            if (temp == NULL) {
                free(result);
                *new_n = -1;
                return NULL;
            }

            result = temp;
            result[*new_n] = ptr_array[i];
            (*new_n)++;
        }
    }

    return result;
}
