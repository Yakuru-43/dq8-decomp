// range: 0x350E60 0x350EA0
#include "common.h"

typedef struct {
    u8 pad0[0x18B0];
    s32 unk18B0;
} Work;

s32 func_003515A0(void);
extern Work *D_003E1374;

s32 func_00350E60(void) {
    if (func_003515A0() == 0) {
        return 0;
    }
    return D_003E1374->unk18B0 > 0;
}
