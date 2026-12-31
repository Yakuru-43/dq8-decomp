// range: 0x3810E0 0x381160
#include "common.h"

typedef struct Panel {
    u8 pad0[1];
    s8 page; /* 0x01 */
    u8 pad2[0x1A];
    s32 text;   /* 0x1C */
    u8 pad20[8];
    s32 window; /* 0x28 */
} Panel;

extern void func_002F0BB0(s32 window, s32 id);
extern void func_00214C00(s32 window, s32 message);
extern void func_00220FB0(s32 window, s32 text, s32 flags);

void func_003810E0(Panel *panel, s32 line) {
    if (panel->window == 0) {
        return;
    }
    if (line <= 0) {
        return;
    }
    func_002F0BB0(panel->window, 0xAC);
    func_00214C00(panel->window, line + (panel->page * 5 + 0x487));
    func_00220FB0(panel->window, panel->text, 0x1000011);
}
