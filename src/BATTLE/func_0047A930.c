// range: 0x47A930 0x47A9E0
#include "common.h"

typedef struct {
    /* 0x00 */ u8 pad0[0x50];
    /* 0x50 */ char *name;
    /* 0x54 */ char *onOff;
} Args;

extern char D_00484A00[]; /* "ON" */
extern char D_00484A08[]; /* "OFF" */

extern s32 func_00472620(char *);
extern void *func_16D5B0(void *, s32);
extern s32 func_133F78(char *, char *);
extern void func_2C6DE0(void *, s32);

s32 func_0047A930(void *scene, s32 argc, Args *args) {
    void *obj;
    s32 on;

    if (args->name == NULL) {
        return 1;
    }
    if (args->onOff == NULL) {
        return 1;
    }
    obj = func_16D5B0(scene, func_00472620(args->name));
    if (obj == NULL) {
        return 1;
    }
    on = 1;
    func_133F78(args->onOff, D_00484A00);
    if (func_133F78(args->onOff, D_00484A08) == 0) {
        on = 0;
    }
    func_2C6DE0(obj, on);
    return 0;
}
