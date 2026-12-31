// range: 0x46B520 0x46B5B0
#include "common.h"

typedef struct {
    u8 pad0[0x12];
    s16 kind;
} ShopParam;

typedef struct {
    u8 pad0[0x18];
    ShopParam *param;
    u8 pad1C[0x4];
    void *archive;
} ShopMenu;

extern char D_00473B50[]; /* "k_mt_team_cmd_setfree" */
extern char D_00473B70[]; /* "k_mt_stock_switch_teamsel" */

extern void func_22AB50(s32);
extern void func_370C00(void *archive, char *name, s32 show);
extern s32 func_0046C930(s32 row, s32 column);
extern s32 func_0046DD10(void);

s32 func_0046B520(ShopMenu *menu) {
    func_22AB50(0);
    switch (func_0046C930(func_0046DD10(), menu->param->kind)) {
    case 0:
        func_370C00(menu->archive, D_00473B70, 1);
        break;
    case 2:
        func_370C00(menu->archive, D_00473B50, 0);
        break;
    }
    return 1;
}
