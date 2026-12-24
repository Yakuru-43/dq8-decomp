// range: 0x1E9A00 0x1E9A30
#include "common.h"

typedef struct {
    u128 row[4];
} Matrix;

void func_001E9A30(char *, Matrix *);

/* Copies the translation row of the object's matrix. */
void func_001E9A00(char *arg0, u128 *pos) {
    Matrix mtx;

    func_001E9A30(arg0, &mtx);
    *pos = mtx.row[3];
}
