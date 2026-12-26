// range: 0x1680D0 0x168140
#include "common.h"

/* Parameters of the next mode, copied to D_00401DF0 when it starts. */
typedef struct {
    s32 id;             /* 0x00 */
    char name[0x40];    /* 0x04 */
    s32 values[4];      /* 0x44 */
    f32 rate;           /* 0x54 */
} ModeParams;

extern s16 D_003E0350;
extern ModeParams D_00401E50;

void func_001680D0(s16 mode, ModeParams params) {
    D_003E0350 = mode;
    D_00401E50 = params;
}
