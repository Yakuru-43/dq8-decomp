// range: 0x465010 0x465040
#include "common.h"

typedef struct {
    /* 0x0 */ u8 unk0[0xC];
    /* 0xC */ s16 items[1];
} ShopTable;

extern ShopTable *D_00415EA4 __attribute__((section(".data")));
s32 func_00465040(void);

s32 func_00465010(void) {
    return D_00415EA4->items[func_00465040()];
}
