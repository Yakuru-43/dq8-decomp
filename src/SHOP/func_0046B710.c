// range: 0x46B710 0x46B7C0
#include "common.h"

extern char *D_003E0164;
extern char *D_003E0168;

extern void *func_2B11F0(void *party, s32 index);
extern s32 func_3715D0(void *list);
extern s32 func_00469940(void *member);
extern void *func_0046DDD0(char *name);
extern void *func_0046DE00(void);

/* Look up the entry selected in one of the two lists (0 or 1). */
s32 func_0046B710(s32 kind) {
    s32 result = 0;
    void *party = func_0046DE00();
    void *member = NULL;

    switch (kind) {
    case 0:
        member = func_2B11F0(party, func_3715D0(func_0046DDD0(D_003E0168)));
        break;
    case 1:
        member = func_2B11F0(party, func_3715D0(func_0046DDD0(D_003E0164)));
        break;
    }
    if (member != NULL) {
        result = func_00469940(member);
    }
    return result;
}
