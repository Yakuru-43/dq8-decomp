// range: 0x00227EA0 0x00227F50
#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 clock;
} MenuArgs;

extern s16 D_003E0A8C;
extern s16 D_003E0A94;
extern s32 D_003E0A98;
extern char *D_003E0A9C;
extern s32 D_003E0AA0;

s32 func_00162CA0(void);
s32 func_00188630(s32 clock);
void func_00220900(char *window, s32 arg1);
void func_00220F00(s32 window, s32 arg1);
void func_00227B30(void);
void func_00227E10(s32 message, s32 arg1);
void func_002F5EB0(char *window, s32 arg1);
void func_00312560(s32 arg0, s32 arg1);

/* Opens the message window with the line that fits the clock, unless busy. */
s32 func_00227EA0(MenuArgs *args) {
    s32 message;

    if (func_00162CA0() != 0) {
        return 0;
    }
    func_00220F00(D_003E0AA0, 0);
    func_00220900(D_003E0A9C, 0);
    func_002F5EB0(D_003E0A9C, D_003E0A94);
    D_003E0A9C[0x1612] = 1;
    if (func_00188630(args->clock) == 0) {
        message = D_003E0A98 + 1;
    } else {
        message = D_003E0A98 + 4;
    }
    func_00227E10(message, 0);
    func_00312560(8, 0);
    func_00227B30();
    D_003E0A8C = 0;
    return 0;
}
