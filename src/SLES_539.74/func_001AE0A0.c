// range: 0x1AE0A0 0x1AE120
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
    /* 0x0 */ s32 unk0;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s32 unk8;
} ScriptContext;

extern s32 D_003E06A8;              /* script text */
extern s32 D_003E06AC;              /* script size */
extern ScriptContext *D_003E06B0;
extern char D_003A1E30[];           /* command table */

void *func_001814D0(void);
void *func_00166130(MsgData *);
s32 func_00166270(MsgData *, char *);
void func_001661A0(MsgData *, s32, s32);
void func_00166420(MsgData *);

/* Run the loaded script with a context made of the two arguments. */
void func_001AE0A0(s32 arg0, s32 arg1) {
    ScriptContext context;
    MsgData msg;

    func_001814D0();
    D_003E06B0 = &context;
    D_003E06B0->unk0 = arg0;
    D_003E06B0->unk4 = arg1;
    D_003E06B0->unk8 = 0;
    func_00166130(&msg);
    func_00166270(&msg, D_003A1E30);
    func_001661A0(&msg, D_003E06A8, D_003E06AC);
    func_00166420(&msg);
}
