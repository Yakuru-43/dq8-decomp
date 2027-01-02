// range: 0x28A4E0 0x28A590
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

typedef struct {
    s32 unk0;
    void *work;
} Target;

extern Target *D_003E0E10;
extern s32 D_003E0E14;
extern void *D_003E0E18;
extern s32 D_003E0E1C;
extern s32 D_003E0E20;
extern s32 D_003E0E24;
extern s32 D_003E0E28;
extern s32 D_003E0E2C;
extern s32 D_003E0E30;
extern char D_003A79C0[];

void func_0028C770(Target *);
void *func_00166130(MsgData *);
s32 func_00166270(MsgData *, char *);
void func_001661A0(MsgData *, s32, s32);
void func_00166420(MsgData *);

void func_0028A4E0(Target *target, s32 data, s32 size, void *work, s32 arg4) {
    MsgData msg;

    func_0028C770(target);
    D_003E0E14 = arg4;
    D_003E0E10 = target;
    D_003E0E18 = work;
    D_003E0E1C = 0;
    D_003E0E20 = 0;
    D_003E0E24 = 0;
    D_003E0E28 = 0;
    D_003E0E2C = 0;
    D_003E0E30 = 0;
    if (work != NULL) {
        target->work = work;
        func_00166130(&msg);
        func_00166270(&msg, D_003A79C0);
        func_001661A0(&msg, data, size);
        func_00166420(&msg);
    }
}
