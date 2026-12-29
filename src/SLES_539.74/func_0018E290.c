// range: 0x18E290 0x18E320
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

extern char D_003C3360[]; /* "map/meff.lst" */
extern char D_003A17F0[]; /* command table */
extern s32 D_003E056C;
extern s16 D_003E0570;

s32 func_001629F0(char *, s32, s32 *);
void *func_00166130(MsgData *);
s32 func_00166270(MsgData *, char *);
void func_001661A0(MsgData *, s32, s32);
void func_00166420(MsgData *);

/* Run the map effect list of `archive`, if it has one; entries come from `heap`. */
void func_0018E290(s32 archive, s32 heap) {
    s32 size;
    MsgData msg;

    if (func_001629F0(D_003C3360, archive, &size) != 0) {
        D_003E056C = heap;
        D_003E0570 = 0;
        func_00166130(&msg);
        func_00166270(&msg, D_003A17F0);
        func_001661A0(&msg, archive, size);
        func_00166420(&msg);
    }
}
