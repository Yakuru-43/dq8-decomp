// range: 0x26C450 0x26C4C0
#include "common.h"

typedef struct {
    s32 type;
    s32 value;
} ScriptArg;

typedef struct {
    u8 pad0[0x4C];
    u32 track; /* 0x4C: address of the key track */
} Work;

s32 func_001667C0(ScriptArg *arg);
f32 func_00166780(ScriptArg *arg);
void func_002676B0(u32 track, s16 id, f32 value);

/* Script command: appends a key (id, value) to the current track. */
s32 func_0026C450(ScriptArg *args, s32 count, Work **self) {
    Work *work = *self;
    s32 id;

    if (work->track == 0) {
        return 0;
    }
    id = func_001667C0(args++);
    func_002676B0(work->track, id, func_00166780(args));
    return 1;
}
