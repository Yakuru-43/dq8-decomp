// range: 0x151890 0x151920
#include "common.h"

u32 func_00152CF0(void *, s32, s32, s32);
s32 func_001513C0(void *, void *, s32);

static inline u32 Create(void *buffer, s32 size, s32 arg3, s32 arg4) {
    if (buffer != NULL) {
        return func_00152CF0(buffer, size, arg3, arg4);
    }
    return 0;
}

/* Runs func_00152CF0 on the buffer, then func_001513C0; returns the first one's
   result, or 0 when either step fails. */
u32 func_00151890(void *owner, void *buffer, s32 size, s32 arg3, s32 arg4) {
    u32 object = Create(buffer, size, arg3, arg4);

    if (object == 0) {
        return object;
    }
    return func_001513C0(owner, buffer, size) != 0 ? object : 0;
}
