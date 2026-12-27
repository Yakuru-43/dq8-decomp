// range: 0x4651F0 0x465260
#include "common.h"

typedef struct {
    u128 q[22];
} TextBuf;

extern void func_2D38E0(s32 win, s32 id, s32 show, s32 arg3);
extern void func_3768A0(TextBuf *buf);
extern void func_3766A0(TextBuf *buf, s32 id, s32 arg2);
extern void func_379760(TextBuf *buf, void *arg1, s32 arg2, void (*callback)(s32), s32 arg4);
extern void func_00465190(s32 win);

/* Hide item 0x17A3 and open a message that calls func_00465190 when it closes. */
s32 func_004651F0(s32 arg0, s32 win) {
    TextBuf buf;

    func_2D38E0(win, 0x17A3, 0, -1);
    func_3768A0(&buf);
    func_3766A0(&buf, *(u16 *)0x415E98 + 0xE, 0);
    func_379760(&buf, NULL, 0, func_00465190, 1);
    return 0;
}
