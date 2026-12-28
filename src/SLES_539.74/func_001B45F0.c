// range: 0x1B45F0 0x1B4670
#include "common.h"

typedef struct {
    /* 0x0 */ s32 type;
    /* 0x4 */ union { s32 i; f32 f; s32 *p; } value;
} ScriptArg;

char *func_0033A090(char *, s32);
extern char *D_003E0664;

s32 func_001B45F0(ScriptArg *args) {
    s32 id;
    char *entry;
    s32 result;

    if (args[0].type == 1) {
        id = (s32)args[0].value.f;
    } else {
        id = args[0].value.i;
    }
    entry = func_0033A090(D_003E0664 + 0x6B34, id);
    if (entry == NULL) {
        return 0;
    }
    result = *(s16 *)(entry + 0xE0);
    if (args[1].type == 3) {
        args[1].value.p[1] = result;
    }
    return 1;
}
