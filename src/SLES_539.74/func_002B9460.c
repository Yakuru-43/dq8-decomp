// range: 0x2B9460 0x2B94C0
#include "common.h"

typedef struct {
    s32 type;
    char *unk4;
    char *unk8;
    s32 unkC;
} Source;

s32 func_001B1680(char *arg0, s32 arg1, s32 arg2);

/* Passes the pointer that goes with `type` on to func_001B1680; -1 if it is not set. */
s32 func_002B9460(Source *source, s32 arg1, s32 arg2) {
    s32 result;

    if (source->type == 1) {
        if (source->unk8 != NULL) {
            result = func_001B1680(source->unk8, arg1, arg2);
        } else {
            result = -1;
        }
    } else if (source->unk4 != NULL) {
        if (source->unkC >= 0) {
            arg2 = source->unkC;
        }
        result = func_001B1680(source->unk4, arg1, arg2);
    } else {
        result = -1;
    }
    return result;
}
