#include "mat.h"
#include <stdint.h>
#include <stdlib.h>
#include <stdio.h>

Mat mat_create(uint32_t rows, uint32_t cols) {
    Mat m;
    m.rows = rows;
    m.cols = cols;
    m.data = malloc(rows * cols * sizeof(float));
    return m;
}

void mat_getData(Mat* m) {
    for (size_t i = 0; i < m->rows; i++) {
        printf("\nEnter row %zu elements (space separated): ", i+1);
        for (size_t j = 0; j < m->cols; j++) {
            scanf("%f", &m->data[i * m->cols + j]);
        }
    }
}

void mat_print(const Mat* m) {
    printf("\nMatrix (%ux%u):\n", m->rows, m->cols);
    for (size_t i = 0; i < m->rows; i++) {
        for (size_t j = 0; j < m->cols; j++) {
            printf(" %.2f\t", m->data[i * m->cols + j]);
        }
        printf("\n");
    }
}

void mat_mult(Mat* result, const Mat* m1, const Mat* m2) {
    for (size_t i = 0; i < m1->rows; i++) {
        for (size_t j = 0; j < m2->cols; j++) {
            float sum = 0.0f;
            for (size_t k = 0; k < m1->cols; k++) {
                sum += m1->data[i * m1->cols + k] * m2->data[k * m2->cols + j];
            }
            result->data[i * result->cols + j] = sum;
        }
    }
}

// unimplemented for now
void mat_fillRandom(Mat* m, float f(void)) {
	for (size_t i = 0; i < (*m).rows * (*m).cols; i++) {
		(*m).data[i] = f();
	}
}
