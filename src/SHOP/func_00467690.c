// range: 0x467690 0x467710
#include "common.h"

typedef struct {
    u128 q[22];
} TextBuf;

extern void func_3768A0(TextBuf *buf);
extern void func_3766A0(TextBuf *buf, s32 id, s32 arg2);
extern s32 func_004683C0(void);
extern void func_00461690(TextBuf *buf, s32 slot, s32 value, s32 arg3);
extern void func_379840(TextBuf *buf);
extern void func_379610(s32 arg0, s32 arg1);
extern void func_379600(s8 arg0);

/* Show message 0x32D3 with the current shop value in its first slot. */
s32 func_00467690(s32 arg0, s32 arg1) {
    TextBuf buf;

    func_3768A0(&buf);
    func_3766A0(&buf, 0x32D3, 1);
    func_00461690(&buf, 0, func_004683C0(), -1);
    func_379840(&buf);
    func_379610(arg0, arg1);
    func_379600(1);
    return 1;
}
