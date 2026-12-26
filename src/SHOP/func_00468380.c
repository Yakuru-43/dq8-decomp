// range: 0x468380 0x4683C0
#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
} ShopEntry;

typedef struct {
    u8 pad0[0x10];
    ShopEntry entries[1];
} ShopTable;

extern ShopTable *D_003E0A28 __attribute__((section(".sdata")));
extern ShopEntry *D_003E0A30 __attribute__((section(".sdata")));
s32 func_00468520(void);

/* Select the current shop's entry; null when no table is loaded. */
ShopEntry *func_00468380(void) {
    if (D_003E0A28 == NULL) {
        return NULL;
    }
    D_003E0A30 = &D_003E0A28->entries[func_00468520()];
    return D_003E0A30;
}
