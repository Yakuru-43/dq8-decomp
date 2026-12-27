// range: 0x462710 0x462780
#include "common.h"

extern void *func_2D34C0(void);
extern void *func_16D5B0(void *list, s32 id);
extern void func_00462780(void *obj, s32 arg1);
extern s32 func_00462800(s32 mode, s32 id);

extern s32 D_00458B90 __attribute__((section(".data")));

/* Set the current object's counter to 0x1E and refresh it in mode 1. */
void func_00462710(void *list) {
    void *obj;

    if (list != NULL) {
        func_2D34C0();
        obj = func_16D5B0(list, D_00458B90);
        if (obj != NULL) {
            func_00462780(obj, 0x1E);
            func_00462800(1, D_00458B90);
        }
    }
}
