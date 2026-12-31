// range: 0x357110 0x3571B0
#include "common.h"

typedef struct {
    u8 pad0[0x50];
    f32 angle;
} Entry;

extern void *func_0016D5B0(void *arg0, s32 key);
extern Entry *func_00359CF0(void *table, s32 key);
extern void func_00151A20(void *object, f32 *rotation);
extern char D_00421AD0[] __attribute__((section(".data")));

static inline void SetRotation(void *object, f32 x, f32 y, f32 z) {
    f32 rotation[4];
    u8 *p = (u8 *)rotation;
    u32 i = sizeof(rotation);

    if (p != NULL) {
        do {
            *p = 0;
            i--;
            p++;
        } while (i != 0);
    }
    rotation[0] = x;
    rotation[1] = y;
    rotation[2] = z;
    func_00151A20(object, rotation);
}

void func_00357110(void *arg0, void *arg1, s32 key) {
    void *object;
    Entry *entry;

    if (arg1 == NULL) {
        return;
    }
    object = func_0016D5B0(arg1, key);
    entry = func_00359CF0(D_00421AD0, key);
    if (object != NULL && entry != NULL) {
        SetRotation(object, 0.0f, entry->angle, 0.0f);
    }
}
