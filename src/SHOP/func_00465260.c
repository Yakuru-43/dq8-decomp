// range: 0x465260 0x4652E0
#include "common.h"

typedef struct {
    u128 q[22];
} TextBuf;

extern s32 func_2D34C0(void);
extern s32 func_2D3700(s32 win, s32 id);
extern void func_3768A0(TextBuf *buf);
extern void func_3766A0(TextBuf *buf, s32 id, s32 arg2);
extern void func_379760(TextBuf *buf, char *name, s32 arg2, void (*callback)(s32), s32 arg4);
extern void func_00461680(TextBuf *buf);
extern char D_00473568[];

/* Open a message; func_00461680 adds to it when item 0x2745 is set. */
void func_00465260(void) {
    TextBuf buf;
    s32 win = func_2D34C0();

    func_3768A0(&buf);
    func_3766A0(&buf, *(u16 *)0x415E98 + 0xD, 0);
    if (func_2D3700(win, 0x2745) != 0) {
        func_00461680(&buf);
    }
    func_379760(&buf, D_00473568, 0, NULL, 1);
}
