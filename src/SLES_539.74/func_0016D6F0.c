// range: 0x16D6F0 0x16D760
#include "common.h"

typedef struct {
    f32 x, y, z, w;
} __attribute__((aligned(16))) Vec4;

extern void func_0016AE20(void *table, Vec4 *out);
extern void func_0016D760(void *table, s32 kind, Vec4 *out, void *source);
extern void func_0013B7B0(Vec4 *out, Vec4 *a, Vec4 *b);

void func_0016D6F0(void *table, Vec4 *out, void *source) {
    Vec4 offset;

    if (source != NULL) {
        func_0016AE20(table, &offset);
        func_0016D760(table, 0, out, source);
        func_0013B7B0(out, out, &offset);
        out->w = 1.0f;
    }
}
