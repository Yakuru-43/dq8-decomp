// range: 0x2985E0 0x298680
#include "common.h"

struct Entry002985E0 {
    u8 kind;
    u8 sub;
    s32 value;
};

extern u8 func_002989C0(void *table, s32 id);
extern u8 D_0042CDB0[];
extern struct Entry002985E0 D_003A8610[17];

/* value of the table entry for the kind of `id` and the given sub-kind, 0 if none */
s32 func_002985E0(void *arg0, u8 id, u8 sub)
{
    u8 kind;
    s32 i;

    kind = func_002989C0(D_0042CDB0, id);
    for (i = 0; i < 17; i++) {
        if (kind == D_003A8610[i].kind && sub == D_003A8610[i].sub) {
            return D_003A8610[i].value;
        }
    }
    return 0;
}
