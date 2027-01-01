// range: 0x281BF0 0x281CA0
#include "common.h"

typedef struct {
    u8 pad0[0x4F0];
    s32 unk4F0;  /* 0x4F0 */
    s32 count;   /* 0x4F4 */
    u8 pad4F8[0x10];
    f32 unk508;  /* 0x508 */
    f32 unk50C;  /* 0x50C */
    s32 started; /* 0x510 */
    s32 current; /* 0x514 */
} Target;

typedef struct {
    s32 unk0;
    Target *target; /* 0x4 */
} Context;

typedef struct {
    u8 pad0[0x28];
    s32 first; /* 0x28 */
    s32 count; /* 0x2C */
} Element;

extern s32 func_00172B50(void);
extern void func_001740F0(s32, s32, s32, f32, f32);

/* Starts the element on the context's target; the element's own count, when positive, replaces the target's. */
s32 func_00281BF0(Context *context, Element *element) {
    Target *target = context->target;
    s32 handle;
    s32 count;
    s32 last;
    s32 now;

    if (target == NULL) {
        return 0;
    }
    handle = target->unk4F0;
    count = target->count;
    if (element->count > 0) {
        count = element->count;
    }
    last = element->first + count * 2;
    now = func_00172B50();
    func_001740F0(handle, last, now,context->target->unk508, context->target->unk50C);
    context->target->started = 1;
    context->target->current = element->first;
    return 1;
}
