// range: 0x00224770 0x002247F0
#include "common.h"

typedef struct {
    u8 unk_0[0x1668];
    s32 field_1668;
} Actor;

extern u8 D_00415A40[];
extern Actor *D_00415EB8 __attribute__((section(".data")));
extern void func_0021FD90(void *work);
extern s32 func_00220260(void *work, Actor *actor);
extern void *func_0015F490(void);
extern void func_001419A0(void *draw, s32 index, f32 alpha);
extern void func_00221F90(Actor *actor, s32 alpha);

static inline void DrawWhenReady(void) {
    if (func_00220260(D_00415A40, D_00415EB8) == 0) {
        return;
    }
    func_001419A0(func_0015F490(), D_00415EB8->field_1668, 1.0f);
    func_00221F90(D_00415EB8, 0x80);
}

/* Steps the work, and draws its actor when it is ready. */
void func_00224770(void) {
    func_0021FD90(D_00415A40);
    DrawWhenReady();
}
