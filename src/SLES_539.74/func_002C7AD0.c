// range: 0x2C7AD0 0x2C7B80
#include "common.h"

extern void func_00161CA0(s32 file, char *name, void **out, s32 count, s32 arg4, s32 arg5);
extern void func_00176500(s32 obj);
extern s32 func_00174B80(s32 obj, void *data, s32 arg2);
extern char D_003CD628[];

/* Look up a named entry of `file` and start it on `obj`; -1 when it is missing. */
s32 func_002C7AD0(s32 obj, s32 file, s32 arg2, s32 reset) {
    void *found[4];
    s32 result = -1;

    found[0] = NULL;
    func_00161CA0(file, D_003CD628, found, 4, 0, 0);
    if (reset != 0) {
        func_00176500(obj);
    }
    if (found[0] != NULL) {
        result = func_00174B80(obj, found[0], arg2);
    }
    return result;
}
