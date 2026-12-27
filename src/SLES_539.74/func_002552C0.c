// range: 0x2552C0 0x255320
#include "common.h"

extern s32 func_00133F78(s32, s32);
extern char *D_003E0C38;

char *func_002552C0(s32 name) {
    char *node;
    char *data;

    node = D_003E0C38;
    while (node != NULL) {
        data = node + 0x10;
        if (func_00133F78(*(s32 *)(node + 0x4C), name) == 0) {
            return data;
        }
        node = *(char **)node;
    }
    return NULL;
}
