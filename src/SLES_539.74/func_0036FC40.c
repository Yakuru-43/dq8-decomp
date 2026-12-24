// range: 0x36FC40 0x36FC90
#include "common.h"

typedef struct {
    u8 pad0[0x14];
} Entry;

extern Entry *D_003E147C;
extern u16 D_003E1480;

Entry *func_0036FC40(s32 index) {
    if (D_003E147C == NULL) {
        return NULL;
    }
    if (index < 0 || D_003E1480 < index) {
        return NULL;
    }
    return &D_003E147C[index];
}
