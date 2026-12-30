// range: 0x22B770 0x22B800
#include "common.h"

typedef struct {
    char unk0[0x1B8];
    s32 unk1B8;
    s32 unk1BC;
    char unk1C0[0x10];
} DrawParams;

extern void *func_00131188(void *dst, s32 value, u32 size); /* memset */
extern void func_001EF2F0(void *obj, DrawParams *params);
extern void func_00189B90(DrawParams *params);
extern void func_0015DDC0(f32 *a, f32 *b);
extern void func_0015DE70(f32 *a, f32 *b);
extern void func_0015DD80(f32 *v);
extern void func_0015DDA0(f32 *v);
extern void func_0016D130(f32 *m, f32 *v, s32 arg2);

/* applies the object's parameters, then reloads the matrices around them */
void func_0022B770(void **handle) {
    DrawParams params;
    f32 saved[16];
    f32 view[16];
    f32 vec[4];

    if (*handle == NULL) {
        return;
    }
    params.unk1BC = 0;
    params.unk1B8 = 0;
    func_00131188(&params, 0, sizeof(params));
    func_001EF2F0(*handle, &params);
    func_00189B90(&params);
    func_0015DDC0(saved, view);
    func_0015DD80(vec);
    func_0016D130(view, vec, 0);
    func_0015DE70(saved, view);
    func_0015DDA0(vec);
}
