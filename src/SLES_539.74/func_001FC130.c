// range: 0x1FC130 0x1FC1C0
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

typedef struct SlotTable SlotTable;

extern SlotTable *D_003E07EC;
extern s32 D_003E07F0;
extern s32 D_003E07F4;
extern s32 D_003E07F8;
extern s32 D_003E07FC;   /* heap */
extern char *D_003E0800;
extern s32 D_003E0804;
extern s32 D_003E0808;
extern s32 D_003E080C;
extern char D_003A4ED0[]; /* command table */

extern void *func_00166130(MsgData *msg);
extern s32 func_00166270(MsgData *msg, char *commands);
extern void func_001661A0(MsgData *msg, s32 data, s32 size);
extern void func_00166420(MsgData *msg);

/* Reset the loader's state and run the script `data`. */
void func_001FC130(s32 arg0, s32 data, s32 size, s32 heap, s32 arg4) {
    MsgData msg;

    D_003E07F8 = arg0;
    D_003E07F0 = arg4;
    D_003E07FC = heap;
    D_003E0808 = -1;
    D_003E07F4 = -1;
    D_003E07EC = NULL;
    D_003E0800 = NULL;
    D_003E0804 = 0;
    D_003E080C = 0;
    func_00166130(&msg);
    func_00166270(&msg, D_003A4ED0);
    func_001661A0(&msg, data, size);
    func_00166420(&msg);
}
