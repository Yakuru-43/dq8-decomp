// range: 0x1BEA20 0x1BEA90
#include "common.h"

typedef struct {
    s32 tag;
    union {
        s32 i;
        f32 f;
    } value;
} ScriptArg;

void func_001FF3F0(s32, s32);

s32 func_001BEA20(ScriptArg *args) {
    s32 kind;
    s32 flag;

    if (args[0].tag == 1) {
        kind = (s32)args[0].value.f;
    } else {
        kind = args[0].value.i;
    }
    if (args[1].tag == 1) {
        flag = (s32)args[1].value.f;
    } else {
        flag = args[1].value.i;
    }
    if (kind == 0) {
        flag = (u8)!(0 < (u32)flag);
    }
    func_001FF3F0(kind, flag);
    return 1;
}
