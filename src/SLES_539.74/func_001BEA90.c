// range: 0x1BEA90 0x1BEB00
#include "common.h"

typedef struct {
    s32 tag;
    union {
        s32 i;
        f32 f;
    } value;
} ScriptArg;

s32 func_00181420(void);
void func_00204A70(s32, s32, s32);

s32 func_001BEA90(ScriptArg *args) {
    s32 party;
    s32 first;
    s32 second;

    party = func_00181420();
    if (party == 0) {
        return 0;
    }
    if (args[0].tag == 1) {
        first = (s32)args[0].value.f;
    } else {
        first = args[0].value.i;
    }
    if (args[1].tag == 1) {
        second = (s32)args[1].value.f;
    } else {
        second = args[1].value.i;
    }
    func_00204A70(party, first, second);
    return 1;
}
