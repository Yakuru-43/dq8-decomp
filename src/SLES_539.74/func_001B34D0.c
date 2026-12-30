// range: 0x001B34D0 0x001B3570
#include "common.h"

typedef struct {
    /* 0x0 */ s32 type;
    /* 0x4 */ union {
        s32 i;
        f32 f;
    } value;
} ScriptArg;

extern void *D_003E0664;
extern void func_0020C5C0(void *player, s32 track, s32 level, s32 wait, f32 volume);

/* Script command: start a music track (volume, track, level, wait). */
s32 func_001B34D0(ScriptArg *args) {
    f32 volume;
    s32 track;
    s32 level;
    s32 wait;
    ScriptArg *arg;

    if (args[0].type == 0) {
        volume = (f32)args[0].value.i;
    } else {
        volume = args[0].value.f;
    }
    arg = &args[1];
    if (arg->type == 1) {
        track = (s32)arg->value.f;
    } else {
        track = arg->value.i;
    }
    arg = &args[2];
    if (arg->type == 1) {
        level = (s32)arg->value.f;
    } else {
        level = arg->value.i;
    }
    if (args[3].type == 1) {
        wait = (s32)args[3].value.f;
    } else {
        wait = args[3].value.i;
    }
    func_0020C5C0(D_003E0664, track, level, wait, volume);
    return 1;
}
