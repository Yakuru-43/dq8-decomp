// range: 0x149380 0x1493E0
#include "common.h"

typedef struct {
    u128 row[4];
} Matrix;

typedef struct {
    f32 x, y, z, w;
} Vec4;

void func_001494A0(char *, Matrix *);
void func_0013C680(Vec4 *, Matrix *, Vec4 *);

/* Transforms a direction by the object's matrix: w is 0 during the call. */
void func_00149380(char *arg0, Vec4 *out, Vec4 *dir) {
    Matrix mtx;
    f32 w;

    w = dir->w;
    dir->w = 0.0f;
    func_001494A0(arg0, &mtx);
    func_0013C680(out, &mtx, dir);
    dir->w = w;
}
