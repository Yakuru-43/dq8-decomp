// range: 0x45F560 0x45F580
#include "common.h"

typedef struct {
    u8 unk0[10];
} Entry;

typedef struct {
    s32 unk0;
    s32 unk4;
    /* 0x8 */ Entry *entry;
} S_arg1;

extern Entry *D_003E0A24;

void func_0045F560(s32 index, S_arg1 *arg1) {
    arg1->entry = &D_003E0A24[index];
}
