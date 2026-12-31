// range: 0x18F5C0 0x18F660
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

extern char D_003C3420[]; /* "map/map10.cfg" */
extern char D_003A1770[]; /* command table */
extern s16 D_003E053C;
extern s32 D_003E0558;
extern char *D_003E0564;

char *func_0014E130(char *, s32);
void *func_00166130(MsgData *);
s32 func_00166270(MsgData *, char *);
void func_001661A0(MsgData *, s32, s32);
void func_00166420(MsgData *);
s32 func_00168840(s32);
s32 func_0018F660(char *);
void *func_0036F000(char *, s32, s32 *);

/* Read "map/map10.cfg" from `archive`, if it is there, into records taken from `heap`. */
void func_0018F5C0(s32 archive, char *heap) {
    s32 size;
    MsgData msg;
    s32 data;

    D_003E053C = 0;
    data = func_00168840(archive);
    if (func_0036F000(D_003C3420, data, &size) != NULL) {
        func_0018F660(heap);
        D_003E0564 = heap;
        func_00166130(&msg);
        func_00166270(&msg, D_003A1770);
        func_001661A0(&msg, data, size);
        func_00166420(&msg);
        func_0014E130(heap, (D_003E0558 >> 4) + 1);
    }
}
