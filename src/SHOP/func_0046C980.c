// range: 0x0046C980 0x0046CA20
#include "common.h"

typedef struct {
    /* 0x00 */ u8 pad0[0x12];
    /* 0x12 */ s16 unk12;
} Cursor;

typedef struct {
    /* 0x00 */ u8 pad0[0x18];
    /* 0x18 */ Cursor *unk18;
} Menu;

typedef struct {
    s8 text;
    s8 value;
} Choice;

typedef struct {
    Choice choice[2];
} ChoiceTable;

extern s8 D_003E0180[4] __attribute__((section(".sdata")));

extern void *func_27BBF0(s32);
extern void func_004696D0(void *);
extern void func_004697B0(s32, s32);
extern char *func_0046DDF0(void);
extern void func_3710B0(void *, s32, s32);
extern void func_2D38E0(void *, s32, s32, s32);

void func_0046C980(s32 index, Menu *menu) {
    ChoiceTable table;

    table = *(ChoiceTable *)D_003E0180;
    func_004696D0(func_27BBF0(table.choice[index].text));
    func_3710B0(menu, 1, table.choice[index].value);
    func_004697B0(menu->unk18->unk12, 1);
    func_2D38E0(func_0046DDF0(), 0x1F6D, 1, -1);
}
