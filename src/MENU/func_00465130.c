// range: 0x465130 0x4651B0
#include "common.h"

typedef struct Menu {
    u8 pad0[0x20];
    void *archive; /* 0x20 */
} Menu;

extern void func_22AB50(s32 arg0);
extern void func_37CEE0(s32 arg0);
extern s32 func_37AD10(void);
extern void func_370C00(void *archive, char *name, s32 show);
extern char D_00478F18[];
extern char D_00479100[];

s32 func_00465130(Menu *menu) {
    func_22AB50(0);
    func_37CEE0(0);
    if (func_37AD10() == 4) {
        func_370C00(menu->archive, D_00479100, 1);
    } else {
        func_370C00(menu->archive, D_00478F18, 1);
    }
    return 1;
}
