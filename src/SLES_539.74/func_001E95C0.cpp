// range: 0x1E95C0 0x1E9650
#include "common.h"

/* A class with a constructor is copied member by member. */
struct FadeObject {
    f32 frame[12];                  /* three axes and a position */
    s16 fixed;                      /* 0x30 */
    s16 enabled;                    /* 0x32 */
    s32 unk34;
    s32 unk38;
    s32 fader[9];                   /* 0x3C */
    f32 unk60;
    f32 unk64;

    FadeObject();
};

extern "C" {

void func_001E95C0(FadeObject *src, FadeObject *dst) {
    *dst = *src;
}

}
