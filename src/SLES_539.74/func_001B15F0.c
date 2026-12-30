// range: 0x1B15F0 0x1B1680
#include "common.h"

typedef struct {
    char data[0xED0];
} MsgData;

typedef struct {
    /* 0x0 */ s32 unk0;
    /* 0x4 */ s32 unk4;
} Result;

extern Result *D_003E068C;
extern s32 D_003E0690;
extern char D_003A1DF0[];

extern void *func_00166130(MsgData *msg);
extern s32 func_00166270(MsgData *msg, char *commands);
extern void func_001661A0(MsgData *msg, s32 data, s32 size);
extern void func_00166420(MsgData *msg);

/* Clear `result`, publish it, then process `data` with the D_003A1DF0 table. */
void func_001B15F0(Result *result, s32 data, s32 size, s32 arg3) {
    MsgData msg;

    func_00166130(&msg);
    result->unk0 = 0;
    result->unk4 = 0;
    D_003E068C = result;
    D_003E0690 = arg3;
    func_00166270(&msg, D_003A1DF0);
    func_001661A0(&msg, data, size);
    func_00166420(&msg);
}
