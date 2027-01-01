// range: 0x47C890 0x47C940
#include "common.h"

typedef struct {
    /* 0x00 */ u8 pad0[0x50];
    /* 0x50 */ char *name;
    /* 0x54 */ char *part;
    /* 0x58 */ char *onOff;
} Args;

extern char D_00484A00[]; /* "ON" */

extern s32 func_00472620(char *);
extern void *func_16D5B0(void *, s32);
extern void *func_00460ED0(void *);
extern void *func_14A490(void *, char *);
extern s32 func_133F78(char *, char *);
extern void func_0047C940(void *, s8);

s32 func_0047C890(void *scene, s32 argc, Args *args) {
    void *obj;
    void *model;
    void *part;

    obj = func_16D5B0(scene, func_00472620(args->name));
    if (obj == NULL) {
        return 1;
    }
    model = func_00460ED0(obj);
    if (model == NULL) {
        return 1;
    }
    if ((part = func_14A490(model, args->part)) != NULL) {
        if (func_133F78(args->onOff, D_00484A00) == 0) {
            func_0047C940(part, 1);
        } else {
            func_0047C940(part, 2);
        }
        return 0;
    }
    return 1;
}
