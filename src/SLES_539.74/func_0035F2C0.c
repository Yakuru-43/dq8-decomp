// range: 0x35F2C0 0x35F2D0
#include "common.h"

typedef struct {
    char pad0[0x18];
    s32 unk18;
} S_arg0;

s32 func_0035F2C0(S_arg0 *arg0) {
    return ++arg0->unk18;
}
