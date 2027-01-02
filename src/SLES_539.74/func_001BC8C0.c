// range: 0x1BC8C0 0x1BCA30
#include "common.h"

typedef struct {
    s32 tag;
    union {
        s32 i;
        f32 f;
    } val;
} TaggedValue;

typedef struct {
    s32 type;
    char *ptr;
} OutSlot;

typedef struct {
    /* 0x00 */ OutSlot out[3];
    /* 0x18 */ TaggedValue a[4];
} ScaleNode;

void func_0013B790(f32 *, f32 *, f32);

static inline f32 TaggedValue_GetFloat(TaggedValue *t) {
    if (t->tag == 0) {
        return (f32)t->val.i;
    }
    return t->val.f;
}

/* Script command: scale a vector, read from the output variables (4 arguments)
 * or from the arguments (7), and store the result in the output variables. */
s32 func_001BC8C0(ScaleNode *t, s32 argc) {
    f32 res[4];
    f32 vec[4];
    OutSlot *sl;
    TaggedValue *p;
    TaggedValue *q;
    f32 scale;
    f32 val;

    switch (argc) {
    case 4:
        vec[0] = *(f32 *)(t->out[0].ptr + 4);
        vec[1] = *(f32 *)(t->out[1].ptr + 4);
        vec[2] = *(f32 *)(t->out[2].ptr + 4);
        vec[3] = 1.0f;
        scale = TaggedValue_GetFloat(&t->a[0]);
        break;
    case 7:
        p = t->a;
        vec[0] = TaggedValue_GetFloat(p);
        q = p + 1;
        vec[1] = TaggedValue_GetFloat(q);
        vec[2] = TaggedValue_GetFloat(&p[2]);
        vec[3] = 1.0f;
        scale = TaggedValue_GetFloat(&t->a[3]);
        break;
    default:
        return 0;
    }
    func_0013B790(res, vec, scale);
    if (t->out[0].type == 3) {
        *(f32 *)(t->out[0].ptr + 4) = res[0];
    }
    val = res[1];
    sl = &t->out[1];
    if (sl->type == 3) {
        *(f32 *)(sl->ptr + 4) = val;
    }
    val = res[2];
    if (t->out[2].type == 3) {
        *(f32 *)(t->out[2].ptr + 4) = val;
    }
    return 1;
}
