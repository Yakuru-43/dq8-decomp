// range: 0x13B650 0x13B6B0
#include "common.h"

typedef struct {
    u8 type : 6;
    u8 owned : 1;
    u8 rest : 1;
} SlotFlags;

extern SlotFlags *func_00109F98(s32);
extern s32 func_0010A2C8(SlotFlags *, char *);
extern s32 func_0010A568(SlotFlags *, s32, s32);
extern char D_0039C940[];

void func_0013B650(void) {
    SlotFlags *obj = func_00109F98(0);

    obj->owned = 1;
    func_0010A2C8(obj, D_0039C940);
    func_0010A568(obj, 0, 0);
}
