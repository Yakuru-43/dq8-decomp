// range: 0x214690 0x214740
#include "common.h"

extern char *D_003E0908;

s32 func_00259320(s32);
s32 func_0033E6A0(void);
s32 func_00192170(void);
s32 func_0018EC30(s32);
void func_00217FB0(char *, s32, s32, s32);

/* Calls func_00217FB0 on the object at 0x654 (kind 0) or 0x670 (kind 1), if the three checks allow it. */
void func_00214690(s32 kind, s32 arg1) {
    if (func_00259320(0) == 0) {
        return;
    }
    if (func_0033E6A0() != 0) {
        return;
    }
    if (func_0018EC30(func_00192170()) != 0) {
        return;
    }
    switch (kind) {
    case 0:
        func_00217FB0(D_003E0908 + 0x654, 0x80, arg1, 0);
        break;
    case 1:
        func_00217FB0(D_003E0908 + 0x670, 0x80, arg1, 0);
        break;
    }
}
