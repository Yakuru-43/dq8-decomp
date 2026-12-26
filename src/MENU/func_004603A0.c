// range: 0x4603A0 0x4603F0
#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Unk460BA0;

s32 func_00460D70(void);
Unk460BA0 *func_00460BA0(void);
extern s16 D_003E1A90 __attribute__((section(".sdata")));

/* The current table entry; kind 4 picks it by the saved index. */
Unk460BA0 *func_004603A0(void) {
    s32 kind = func_00460D70();
    Unk460BA0 *entry = func_00460BA0();

    if (kind == 4) {
        entry += D_003E1A90;
    }
    return entry;
}
