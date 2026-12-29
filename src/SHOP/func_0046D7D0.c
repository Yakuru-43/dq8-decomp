// range: 0x46D7D0 0x46D850
#include "common.h"

extern s8 D_003E19E4;
extern char *D_003E0158;
extern u8 D_00474610[];
extern u8 D_004745F0[];

extern void *func_1FFC30(s32 size);
extern void func_2D7970(void *);
extern void func_2D7B00(void *);
extern s32 func_370AD0(void *archive, char *name);
extern void func_3731B0(void *, s32, s32, s32, s32);
extern void func_004686A0(void);

/* Per-frame update of the shop, once it is loaded. */
void func_0046D7D0(void) {
    if (D_003E19E4 == 0) {
        return;
    }
    func_2D7B00(D_00474610);
    func_2D7970(D_00474610);
    if (func_370AD0(D_004745F0, D_003E0158) != 0) {
        func_3731B0(func_1FFC30(0xBCC), 400, 20, 1, 1);
    }
    func_004686A0();
}
