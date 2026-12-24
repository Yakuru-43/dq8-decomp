// range: 0x35E860 0x35E8B0
#include "common.h"

extern "C" {

static inline bool IsFirstPair(s32 kind) {
    return kind == 0 || kind == 1;
}

bool func_0035E860(s32 a, s32 b) {
    return IsFirstPair(a) != IsFirstPair(b);
}

}
