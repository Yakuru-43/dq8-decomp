// range: 0x2CD7A0 0x2CD850
#include "common.h"

extern "C" {

struct Motion {
    u8 unk0[0x74];
    s32 radius; /* 0x74 */

    f32 GetRadius() {
        f32 result = (f32)radius;
        return result;
    }
};

struct Unit {
    u8 unk0[0x4C8];
    f32 radius; /* 0x4C8 */
};

struct Entry {
    u8 unk0[0xC];
    s16 item; /* 0xC */
    u8 unkE[0x12];
    Motion *motion; /* 0x20 */
};

extern char D_00421AD0[];
Entry *func_00359CF0(char *, s32);
Unit *func_0016D5B0(char *, s32);

/* Same as func_002CD710. */
static inline f32 AddRadii(char *arg0, Entry *a, Entry *b) {
    Unit *unitA = func_0016D5B0(arg0, a->item);
    Unit *unitB = func_0016D5B0(arg0, b->item);
    Motion *motionA = a->motion;
    Motion *motionB = b->motion;
    f32 radiusA = motionA != NULL ? motionA->GetRadius() : unitA->radius;
    f32 radiusB = motionB != NULL ? motionB->GetRadius() : unitB->radius;

    return radiusA + radiusB;
}

f32 func_002CD7A0(char *arg0, s32 keyA, s32 keyB) {
    Entry *a = func_00359CF0(D_00421AD0, keyA);
    Entry *b = func_00359CF0(D_00421AD0, keyB);

    return AddRadii(arg0, a, b);
}

}
