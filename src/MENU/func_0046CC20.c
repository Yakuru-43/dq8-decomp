// range: 0x46CC20 0x46CCD0
#include "common.h"

typedef struct {
    u8 unk0[0x160];
} Message;

extern void func_2D38E0(s32 window, s32 id, s32 on, s32 arg3);
extern s32 func_2D5410(s32 window, s32 id);
extern void func_3768A0(Message *message);
extern void func_3766A0(Message *message, s32 textId, s32 arg2);
extern void func_376690(Message *message, s32 arg1);
extern void func_3764B0(Message *message, s32 item, s32 arg2);
extern s32 func_0046CCD0(void);
extern s16 D_003E1AC8 __attribute__((section(".sdata")));

/* Show the message 0x2332 in the item 0x2746 of the window. */
s32 func_0046CC20(void *self, s32 window) {
    Message message;
    s32 item;

    D_003E1AC8 = 0;
    func_2D38E0(window, 0x18703, 0, -1);
    func_2D38E0(window, 0x2745, 1, -1);
    item = func_2D5410(window, 0x2746);
    func_3768A0(&message);
    func_3766A0(&message, 0x2332, 0);
    if (func_0046CCD0() == 0) {
        func_376690(&message, 1);
    }
    func_3764B0(&message, item, 0);
    return 1;
}
