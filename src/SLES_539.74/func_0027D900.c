// range: 0x27D900 0x27D990
#include "common.h"

typedef struct {
    f32 row[4][4];
} Matrix;

void func_0027DC50(Matrix *out, s32 arg1, s32 arg2);
void func_0027D990(Matrix *out, Matrix *in, s32 arg2, s32 arg3);
void func_0027E460(f32 *out, f32 *in, f32 scale);
s32 func_0027DAE0(s32 arg0, s32 arg1, Matrix *in);

/* builds a matrix from the source, negates its third row, and stores it */
s32 func_0027D900(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    Matrix source;
    Matrix result;

    func_0027DC50(&source, arg2, arg3);
    func_0027D990(&result, &source, arg4, arg5);
    func_0027E460(result.row[2], result.row[2], -1.0f);
    return func_0027DAE0(arg0, arg1, &result);
}
