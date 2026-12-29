#ifndef _MAT_H
#define _MAT_H

#include <stdint.h>

typedef struct {
    uint32_t rows, cols;
    float* data;
} Mat;

Mat mat_create(uint32_t rows, uint32_t cols);
void mat_getData(Mat* m);
void mat_print(const Mat* m);
void mat_mult(Mat* result, const Mat* m1, const Mat* m2);

#endif
