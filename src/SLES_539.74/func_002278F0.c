// range: 0x2278F0 0x227940
#include "common.h"

typedef struct {
    u8 pad0[0x8];
    s16 column;      /* 0x08 */
    s16 row;         /* 0x0A */
    u8 padC[0x4];
    s16 top;         /* 0x10 */
    s16 cursor;      /* 0x12 */
} ListState;

typedef struct {
    u8 pad0[0x18];
    ListState *list; /* 0x18 */
    u8 pad1C[0x4];
    s32 window;      /* 0x20 */
} ListMenu;

extern s32 func_00370E00(s32 window, s32 arg1, s32 arg2);
extern void func_00227980(s32 index, s32 arg1);

s32 func_002278F0(ListMenu *menu) {
    func_00370E00(menu->window, menu->list->row, menu->list->column);
    func_00227980(menu->list->top + menu->list->cursor, 0);
    return 0;
}
