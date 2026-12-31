// range: 0x256D50 0x256DF0
#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    char pad10[0x14];
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    char text[0xED0 - 0x34];
} MsgData;

typedef struct Slot {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x18];
} Slot; /* 0x20 */

extern Slot *D_003E0BD0;
extern u16 D_003E0BD4;
extern s32 D_003E0BD8;
extern s16 D_003E0BE4;
extern Slot *D_003E0BE8;
extern char D_003A7260[];

void *func_00166130(MsgData *);
s32 func_00166270(MsgData *, char *);
void func_001661A0(MsgData *, s32, s32);
void func_00166420(MsgData *);

void func_00256D50(s32 arg0, s32 arg1, s32 arg2) {
    MsgData msg;

    if (arg0 == 0 || arg1 == 0) {
        return;
    }
    D_003E0BD8 = arg0;
    D_003E0BE8 = NULL;
    D_003E0BE4 = 0;
    func_00166130(&msg);
    func_00166270(&msg, D_003A7260);
    func_001661A0(&msg, arg1, arg2);
    func_00166420(&msg);
    D_003E0BD0[D_003E0BD4].unk4 = 0;
    D_003E0BD0[D_003E0BD4].unk0 = 0;
}
