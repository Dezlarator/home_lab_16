#define _CRT_SECURE_NO_WARNINGS
#include <locale.h>
#include <stdio.h>

void max_array(int A[], int m, int n, int* max_i, int* max_j) {
    int max = A[0];
    *max_i = 0;
    *max_j = 0;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (A[i * n + j] > max) {
                max = A[i * n + j];
                *max_i = i;
                *max_j = j;
            }
        }
    }
}

int main(void) {
    setlocale(LC_ALL, "RUS");
    int A[100];
    int m = 0, n = 0;

    printf("Введите количество строк массива: ");
    scanf("%d", &m);
    printf("Введите количество столбцов массива: ");
    scanf("%d", &n);

    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            printf("Введите элемент массива A[%d][%d]: ", i, j);
            scanf("%d", &A[i * n + j]);
        }
    }

    int string, column;
    max_array(A, m, n, &string, &column);

    printf("\nИсходный массив:\n");
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            if (i == string && j == column) {
                printf("[%4d] ", A[i * n + j]);
            }
            else {
                printf(" %4d  ", A[i * n + j]);
            }
        }
        printf("\n");
    }

    printf("\nМассив без строки %d и столбца %d:\n", string, column);
    for (int i = 0; i < m; i++) {
        if (i == string) continue;
        for (int j = 0; j < n; j++) {
            if (j == column) continue;
            printf(" %4d ", A[i * n + j]);
        }
        printf("\n");
    }

    return 0;
}
1