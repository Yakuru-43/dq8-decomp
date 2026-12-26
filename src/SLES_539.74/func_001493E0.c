// range: 0x1493E0 0x149410
#include "common.h"

typedef struct {
    u128 row[4];
} Matrix;

void func_001494A0(char *, Matrix *);

/* Copies the translation row of the object's matrix. */
void func_001493E0(char *arg0, u128 *pos) {
    Matrix mtx;

    func_001494A0(arg0, &mtx);
    *pos = mtx.row[3];
}
