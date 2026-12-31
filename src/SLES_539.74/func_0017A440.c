// range: 0x17A440 0x17A4C0
#include "common.h"

typedef struct {
    f32 value;
    s32 unk4;
} Entry;

extern s32 func_0033E6A0(void);
extern Entry D_004090A0[8];

void func_0017A440(s32 index, s32 keep) {
    if (index < 0 || index >= 8) {
        return;
    }
    if (func_0033E6A0() != 0) {
        index = 7;
    }
    if (keep == 0) {
        D_004090A0[index].value = 16.0f;
    }
}
