// range: 0x1C0890 0x1C0920
#include "common.h"

typedef struct {
    s32 tag;
    union {
        s32 i;
        f32 f;
    } value;
} ScriptArg;

typedef struct {
    u8 unk0[0x55FC];
    u8 unk55FC;
    f32 unk5600;
} Work;

extern Work *D_003E0664;

static inline void SetScale(Work *work, u8 enabled, f32 scale) {
    work->unk55FC = enabled;
    work->unk5600 = scale;
}

/* Script command: switch a flag on or off, with an optional scale (1.0 by default). */
s32 func_001C0890(ScriptArg *args, s32 count) {
    s32 enabled;
    f32 scale;

    if (args[0].tag == 1) {
        enabled = (s32)args[0].value.f;
    } else {
        enabled = args[0].value.i;
    }
    if (enabled == 0) {
        SetScale(D_003E0664, 0, 1.0f);
    } else if (count != 2) {
        SetScale(D_003E0664, 1, 1.0f);
    } else {
        if (args[1].tag == 0) {
            scale = (f32)args[1].value.i;
        } else {
            scale = args[1].value.f;
        }
        SetScale(D_003E0664, 1, scale);
    }
    return 1;
}
