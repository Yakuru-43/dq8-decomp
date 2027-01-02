// range: 0x47C240 0x47C2E0
#include "common.h"

typedef struct ScriptContext {
    /* 0x00 */ u8 pad0[0x10];
    /* 0x10 */ s32 frames;
    /* 0x14 */ u8 pad14[0x3C];
    /* 0x50 */ s32 name;
} ScriptContext;

extern s32 func_00472620(s32);
extern void *func_16D5B0(void *, s32);
extern void func_00473360(void *, s32, s32, f32, f32);
extern void func_00470CE0(void *, f32);

/* Script command: take an actor's value at 0x448 from 0 to 1, at once when no time is given. */
s32 func_0047C240(void *list, void *arg1, ScriptContext *context) {
    s32 id = func_00472620(context->name);
    s32 frames = context->frames;
    void *actor = func_16D5B0(list, id);

    if (actor == NULL) {
        return 1;
    }
    if (frames != 0) {
        func_00473360(list, id, frames, 0.0f, 1.0f);
    } else {
        func_00470CE0(actor, 1.0f);
    }
    return 0;
}
