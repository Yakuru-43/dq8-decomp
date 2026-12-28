// range: 0x467290 0x467300
#include "common.h"

typedef struct {
    u8 pad0[0x18];
    void *list;
} Menu;

typedef struct {
    u8 pad0[0x24];
    s8 choices[4];
} MenuConfig;

extern void func_22AB50(s32 arg0);
extern MenuConfig *func_1813D0(void);
extern s32 func_3715E0(void *list);
extern s32 func_3715D0(void *list);
extern void func_376130(void);
extern void func_37C2D0(s32 arg0);

/* Store the column picked on the current row of the list. */
s32 func_00467290(Menu *menu) {
    MenuConfig *config;
    s8 choice;

    func_22AB50(0);
    config = func_1813D0();
    choice = func_3715E0(menu->list);
    config->choices[func_3715D0(menu->list)] = choice;
    func_376130();
    func_37C2D0(4);
    return 1;
}
