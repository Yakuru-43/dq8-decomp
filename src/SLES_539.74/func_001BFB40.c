// range: 0x1BFB40 0x1BFBB0
#include "common.h"

typedef struct {
    s32 tag;
    union {
        s32 i;
        f32 f;
    } value;
} ScriptArg;

s32 func_00181420(void);
void func_002060B0(s32, s32);
void func_00205B50(s32);

s32 func_001BFB40(ScriptArg *args) {
    s32 party;
    s32 value;

    if ((party = func_00181420()) == 0) {
        return 0;
    }
    if (args[0].tag == 1) {
        value = (s32)args[0].value.f;
    } else {
        value = args[0].value.i;
    }
    func_002060B0(party, value);
    func_00205B50(party);
    return 1;
}
