// range: 0x00164CF0 0x00164D60
#include "common.h"

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ u8 state[0xC0];
    /* 0xC4 */ s32 unkC4;
    /* 0xC8 */ s32 unkC8;
    /* 0xCC */ s32 port;
} Pad;

extern s32 func_00109220(s32);
/* scePad2GetState */
extern s32 func_0038D508(s32 port);
extern s32 func_00164D60(void *state, s32 a1, s32 a2, s32 port);

/* Waits until the pad has been read once, or is gone. */
void func_00164CF0(Pad *pad) {
    func_00109220(0);
    while (!func_00164D60(pad->state, pad->unkC4, pad->unkC8, pad->port)) {
        func_00109220(0);
        if (func_0038D508(pad->port) == 0) {
            break;
        }
    }
}
