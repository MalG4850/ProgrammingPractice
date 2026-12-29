#include <stdint.h>
#include <stdlib.h>
#include <stdio.h>
#include "../lib/mat.h"

int main(void) {
    uint32_t r1, c1, r2, c2;

    printf("\nThis is a program to multiply 2 matrices.\n");

    printf("\nEnter rows and columns for Matrix 1: ");
    scanf("%u %u", &r1, &c1);

    printf("\nEnter rows and columns for Matrix 2: ");
    scanf("%u %u", &r2, &c2);

    if (c1 != r2) {
        fprintf(stderr, "Error: Cannot multiply! Matrix 1 columns (%u) must match Matrix 2 rows (%u).\n", c1, r2);
        return 1;
    }

    Mat m1 = mat_create(r1, c1);
    Mat m2 = mat_create(r2, c2);
    Mat result = mat_create(m1.rows, m2.cols);

    printf("\n---------- Fill Matrix 1 ----------\n");
    mat_getData(&m1);

    printf("\n---------- Fill Matrix 2 ----------\n");
    mat_getData(&m2);

    mat_mult(&result, &m1, &m2);

    mat_print(&result);

    free(m1.data);
    free(m2.data);
    free(result.data);

    return 0;
}
