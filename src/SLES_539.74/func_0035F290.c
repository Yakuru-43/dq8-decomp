// range: 0x35F290 0x35F2A0
#include "common.h"

typedef struct {
    char pad0[0x1C];
    s32 unk1C;
} S_arg0;

s32 func_0035F290(S_arg0 *arg0) {
    return ++arg0->unk1C;
}
