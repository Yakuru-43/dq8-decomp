// range: 0x1B4980 0x1B49D0
#include "common.h"

typedef struct {
    s32 tag;
    union {
        s32 i;
        f32 f;
        s32 *p;
    } val;
} TaggedVal;

s32 func_001B4980(TaggedVal *args) {
    s32 val = (s32)(args[0].tag == 0 ? (f32)args[0].val.i : args[0].val.f);

    switch (args[1].tag) {
    case 3:
        args[1].val.p[1] = val;
        break;
    }
    return 1;
}
