// range: 0x1C6930 0x1C69E0
#include "common.h"

typedef struct {
    s32 tag;
    union {
        s32 i;
        f32 f;
    } val;
} TaggedValue;

M2C_UNK func_001A6710(s32, s32, f32, f32, f32);
extern s32 D_003E06F4;

static inline f32 TaggedValue_GetFloat(TaggedValue *t) {
    if (t->tag == 0) {
        return (f32)t->val.i;
    }
    return t->val.f;
}

s32 func_001C6930(TaggedValue *args, s32 argc) {
    s32 id;
    f32 x = 0.0f;
    f32 y = 0.0f;
    f32 z = 0.0f;
    TaggedValue *t;

    if (args[0].tag == 1) {
        id = (s32)args[0].val.f;
    } else {
        id = args[0].val.i;
    }
    if (argc == 4) {
        t = &args[1];
        x = TaggedValue_GetFloat(t);
        t = &args[2];
        y = TaggedValue_GetFloat(t);
        z = TaggedValue_GetFloat(&args[3]);
    }
    func_001A6710(D_003E06F4, id, x, y, z);
    return 1;
}
