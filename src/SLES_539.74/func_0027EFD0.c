// range: 0x27EFD0 0x27F020
#include "common.h"

typedef struct {
    /* 0x00 */ u8 pad[0x20];
} Record;

typedef struct {
    /* 0x00 */ u8 pad[0x34];
    /* 0x34 */ u32 recordCount;
} Header;

extern Header *D_003E0DD4;
extern Record *D_003E0DE0;

Record *func_0027EFD0(s32 index) {
    if (D_003E0DD4 == NULL || D_003E0DE0 == NULL) {
        return NULL;
    }
    if (index < 0 || D_003E0DD4->recordCount < (u32)index) {
        return NULL;
    }
    return &D_003E0DE0[index];
}
