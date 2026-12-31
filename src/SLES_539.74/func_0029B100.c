// range: 0x29B100 0x29B1A0
#include "common.h"

struct Data0029B100 {
    char pad[1];
    u8 b1;
    u8 b2;
};

struct Sub0029B100 {
    s32 state;
    char pad4[4];
    s32 f8;
    s32 fC;
    char pad10[0x50];
    s32 f60;
    s32 f64;
    char pad68[8];
    u8 mode;
    char pad71[0x217];
    struct Data0029B100 *data;
};

struct Owner0029B100 {
    char pad[0x590];
};

struct Unit0029B100 {
    char pad[0xE0];
    struct Sub0029B100 sub;
};

extern struct Data0029B100 *func_001FFBA0(struct Owner0029B100 *owner,
                                          s32 index);
extern void func_00296B70(struct Owner0029B100 *owner);

/* In mode 1, puts the unit in state 0x21 with that state's data; the other modes do nothing.
 * Mode 2 tested something with both outcomes returning 0; the compiler removed the load, so
 * which field it was (`state` here) is a guess. */
s32 func_0029B100(struct Owner0029B100 *owner, struct Unit0029B100 *unit)
{
    struct Sub0029B100 *sub;

    sub = &unit->sub;
    if (sub->mode == 1) {
        sub->state = 0x21;
        sub->data = func_001FFBA0(owner, sub->state);
        sub->f8 = sub->data->b1;
        sub->fC = sub->data->b2;
        func_00296B70(owner);
        sub->f60 = 0;
        sub->f64 = 1;
        return 1;
    }
    if (sub->mode == 3) {
        return 0;
    }
    if (sub->mode == 2) {
        if (sub->state != 0) {
            return 0;
        }
        return 0;
    }
    return 0;
}
