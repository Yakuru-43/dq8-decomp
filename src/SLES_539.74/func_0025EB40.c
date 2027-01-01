// range: 0x0025EB40 0x0025EBF0
#include "common.h"

extern s32 func_001813C0(void);
extern s32 func_00181BE0(void *table, s32 arg1);
extern char *func_00168160(void);
extern s32 func_00192170(void);
extern s32 func_0018E940(s32 id);
extern s32 func_00300C00(void);
extern char D_0040F5F0[];

/* the current value of D_0040F5F0 (0xB56 becomes 0xB5E while func_00300C00 is 0), or 0 when not allowed */
s32 func_0025EB40(void) {
    s32 id = 0;

    if (func_001813C0() != 0) {
        id = func_00181BE0(D_0040F5F0, 0);
    }
    if (*(s8 *)(func_00168160() + 0x5364) == 0) {
        return 0;
    }
    if (func_0018E940(func_00192170()) != 0) {
        if (id > 0) {
            if (id == 0xB56) {
                if (func_00300C00() == 0) {
                    id = 0xB5E;
                }
            }
            return id;
        }
    }
    return 0;
}
