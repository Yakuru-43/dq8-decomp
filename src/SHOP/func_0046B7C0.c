// range: 0x46B7C0 0x46B840
#include "common.h"

typedef struct {
    u8 pad0[0x18];
    void *list;
} ShopMenu;

extern s32 func_3715A0(void *list);
extern s32 func_3715B0(void *list);
extern s32 func_3715D0(void *list);
extern void func_004698D0(s32 index);
extern void func_00469960(s32, s32 index);
extern void func_0046B9B0(s32, s32);

/* Refresh the panels that follow the list's current row. */
void func_0046B7C0(ShopMenu *menu, s32 panel) {
    s32 first = func_3715A0(menu->list);

    func_00469960(first, func_3715D0(menu->list));
    func_004698D0(func_3715D0(menu->list));
    func_0046B9B0(func_3715B0(menu->list), panel);
}
