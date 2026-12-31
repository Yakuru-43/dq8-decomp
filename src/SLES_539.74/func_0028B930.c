// range: 0x28B930 0x28B9D0
#include "common.h"

typedef struct {
    s32 type;
    s32 value;
} ScriptArg;

typedef struct {
    u8 pad0[0x14];
    f32 start;   /* 0x14 */
    s32 state;   /* 0x18 */
    f32 speed;   /* 0x1C */
} Entry;

extern Entry *func_0028B9D0(ScriptArg *args);
extern f32 func_00166780(ScriptArg *arg);

/* Script command: sets an entry's optional third and fourth float arguments and resets its state. */
s32 func_0028B930(ScriptArg *args, s32 count) {
    Entry *entry = func_0028B9D0(args);

    args += 2;
    if (entry == NULL) {
        return 0;
    }
    if (count >= 3) {
        entry->start = func_00166780(args++);
    }
    if (count >= 4) {
        entry->speed = func_00166780(args);
    }
    entry->state = 0;
    return 1;
}
