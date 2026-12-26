// range: 0x149460 0x1494A0
#include "common.h"

typedef struct Matrix {
    f32 m[4][4];
} Matrix;

void func_001494A0(char *, Matrix *);
void func_0013CE40(Matrix *, Matrix *);

void func_00149460(char *arg0, Matrix *out) {
    Matrix mtx;

    func_001494A0(arg0, &mtx);
    func_0013CE40(out, &mtx);
}
