// range: 0x462BA0 0x462C50
#include "common.h"

typedef struct {
    u128 q[22];
} TextBuf;

extern s32 func_00460F70(s32);
extern s32 func_2D3700(s32 win, s32 id);
extern void func_3768A0(TextBuf *buf);
extern void func_3766A0(TextBuf *buf, s32 id, s32 arg2);
extern void func_379760(TextBuf *buf, char *name, s32 arg2, void (*callback)(s32), s32 arg4);
extern void func_3795E0(void);
extern void func_00461680(TextBuf *buf);
extern void func_00465260(void);
extern char D_00473578[];

/* Open message 0x23, or the default one when func_00460F70 reports a result. */
void func_00462BA0(s32 arg0, s32 win) {
    TextBuf buf;

    if (func_00460F70(0) == 0) {
        func_3768A0(&buf);
        func_3766A0(&buf, *(u16 *)0x415E98 + 0x23, 0);
        if (func_2D3700(win, 0x2745) != 0) {
            func_00461680(&buf);
        }
        func_379760(&buf, D_00473578, 0, NULL, 1);
    } else {
        func_00465260();
    }
    func_3795E0();
}
