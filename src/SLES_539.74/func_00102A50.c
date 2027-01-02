// range: 0x102A50 0x102B10
// flags: -O4,p
#include "common.h"

typedef struct {
    /* 0x0 */ void (*func)(s32 zero, void *owner, void *arg);
    /* 0x4 */ void *arg;
} ExitCallback;

typedef struct {
    /* 0x00 */ void *vtable;
    /* 0x04 */ ExitCallback *callbacks;
    /* 0x08 */ s32 callback_count;
    /* 0x0C */ s32 field_0C;
    /* 0x10 */ void *buffer_10;
    /* 0x14 */ s32 field_14;
    /* 0x18 */ void *buffer_18;
} CallbackOwner;

extern char D_003DD6A0[];
extern void func_00130458(void *buffer);
extern void func_001007A0(void *node);

/* Destructor: runs the registered callbacks, last one first, then frees the
 * three buffers; `n > 0` also frees the object itself. */
CallbackOwner *func_00102A50(CallbackOwner *obj, s16 n) {
    s32 i;
    ExitCallback *callback;

    if (obj != 0) {
        obj->vtable = D_003DD6A0;
        i = obj->callback_count;
        while (i != 0) {
            callback = &obj->callbacks[i - 1];
            i--;
            callback->func(0, obj, callback->arg);
        }
        func_00130458(obj->buffer_18);
        func_00130458(obj->buffer_10);
        func_00130458(obj->callbacks);
        if (n > 0) {
            func_001007A0(obj);
        }
    }
    return obj;
}
