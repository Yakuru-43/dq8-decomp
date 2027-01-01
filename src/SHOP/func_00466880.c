// range: 0x466880 0x466930
#include "common.h"

typedef struct {
    u128 q[22];
} TextBuf;

typedef struct {
    u8 pad0[0x20];
    void *archive;
} ShopMenu;

extern char D_00473870[]; /* "k_cas_coin_check_2" */
extern s32 *D_003E0A30;
extern s8 D_003E0A34;

extern s32 func_181420(void);
extern void func_204250(s32 party, s32 holder, s32 item, s32 count);
extern void func_370C00(void *archive, char *name, s32 show);
extern void func_3764B0(TextBuf *buf, s32 value, s32 arg2);
extern void func_376690(TextBuf *buf, s8 arg1);
extern void func_3766A0(TextBuf *buf, s32 id, s32 arg2);
extern void func_3768A0(TextBuf *buf);
extern void func_3795F0(s32 arg0);
extern s32 func_00466A80(void);

/* Put the chosen items in the bag (holder 4) and open message 0x32FA, or show
 * the coin check window again when no quantity is set. */
void func_00466880(ShopMenu *menu) {
    TextBuf buf;

    if (func_00466A80() != 0) {
        func_204250(func_181420(), 4, *D_003E0A30, D_003E0A34);
        func_3768A0(&buf);
        func_3766A0(&buf, 0x32FA, 1);
        func_376690(&buf, 1);
        func_3764B0(&buf, *(s32 *)0x415EB8, 0);
        func_3795F0(0xFFFF);
    } else {
        func_370C00(menu->archive, D_00473870, 1);
    }
}
