// range: 0x464C00 0x464CB0
#include "common.h"

typedef struct {
    /* 0x00 */ u8 unk0[0x12];
    /* 0x12 */ s16 unk12;
    /* 0x14 */ s16 unk14;
    /* 0x16 */ s16 unk16;
} ShopList;

typedef struct {
    /* 0x00 */ u8 unk0[0x18];
    /* 0x18 */ ShopList *list;
} ShopMenu;

typedef struct {
    /* 0x0 */ u8 unk0[0xC];
    /* 0xC */ s16 items[1];
} ShopTable;

extern ShopTable *D_00415EA4 __attribute__((section(".data")));
extern void func_00465DC0(s32);
extern void func_00465630(s32);
extern void func_2D38E0(s32 win, s32 id, s32 show, s32 arg3);
extern void func_0045F770(s32);
extern s32 func_3715B0(ShopList *list);
extern s32 func_3715D0(ShopList *list);
extern void func_00465080(s32, s32);
extern void func_0045FDF0(void);
extern void func_0045F820(s32 item);
extern void func_00465260(void);

/* Put the item list back to its first line and show the selected item. */
s32 func_00464C00(ShopMenu *menu, s32 win) {
    func_00465DC0(-1);
    func_00465630(0);
    func_2D38E0(win, 0x17A3, 0, -1);
    func_0045F770(0);
    menu->list->unk12 = 0;
    menu->list->unk16 = 0;
    func_00465080(func_3715B0(menu->list), 0);
    func_0045FDF0();
    func_0045F820(D_00415EA4->items[func_3715D0(menu->list)]);
    func_00465260();
    return 1;
}
