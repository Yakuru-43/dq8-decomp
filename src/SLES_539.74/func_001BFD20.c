// range: 0x001BFD20 0x001BFDD0
#include "common.h"

typedef struct ScriptArg {
    /* 0x0 */ s32 type;
    /* 0x4 */ union {
        s32 i;
        f32 f;
        char *str;
        struct ScriptArg *ref;
    } value;
} ScriptArg;

typedef struct {
    /* 0x00 */ u8 unk_00[0xF0];
    /* 0xF0 */ s32 unk_F0;
    /* 0xF4 */ s32 unk_F4;
} Work;

extern Work *func_00263CF0(void);
extern void func_00263D60(void);
extern void func_00263DE0(void);

static inline s32 GetInt(ScriptArg *arg) {
    if (arg->type == 1) {
        return (s32)arg->value.f;
    }
    return arg->value.i;
}

/* Script command: 0 calls func_00263DE0, after resetting the work's 0xF0 pair when
 * the second argument is set; 1 calls func_00263D60. */
s32 func_001BFD20(ScriptArg *args) {
    Work *work;
    s32 mode;
    s32 reset;

    work = func_00263CF0();
    mode = GetInt(&args[0]);
    reset = GetInt(&args[1]);
    switch (mode) {
    case 0:
        if (reset != 0 && work != NULL) {
            work->unk_F0 = 0;
            work->unk_F4 = 0x1BF;
        }
        func_00263DE0();
        break;
    case 1:
        func_00263D60();
        break;
    }
    return 1;
}
