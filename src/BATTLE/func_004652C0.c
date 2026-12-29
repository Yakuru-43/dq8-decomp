// range: 0x4652C0 0x465340
#include "common.h"

typedef struct Ribbon {
    u8 pad0[8];
    void *srcA; /* 0x08 */
    void *srcB; /* 0x0C */
    void *dstA; /* 0x10 */
    void *dstB; /* 0x14 */
    u8 pad18[0x40];
    s32 divisions; /* 0x58 */
    s32 points;    /* 0x5C */
    u8 pad60[0x18];
    s32 capacity; /* 0x78 */
    s32 count;    /* 0x7C */
    u8 pad80[4];
    s32 head;   /* 0x84 */
    s32 active; /* 0x88 */
} Ribbon;

extern s32 func_00465770(void *dst, void *src, s32 count, s32 divisions, s32 head, s32 capacity);

/* Smooth both edges of the ribbon into their output buffers. The final compare has no
   effect, but the original still loads `points` for it (likely a compiled-out check). */
void func_004652C0(Ribbon *ribbon) {
    s32 points;

    if (ribbon->active == 0) {
        return;
    }
    if (ribbon->count <= 0) {
        return;
    }
    ribbon->points = func_00465770(ribbon->dstA, ribbon->srcA, ribbon->count, ribbon->divisions, ribbon->head, ribbon->capacity);
    points = func_00465770(ribbon->dstB, ribbon->srcB, ribbon->count, ribbon->divisions, ribbon->head, ribbon->capacity);
    if (points != ribbon->points) {
        return;
    }
}
