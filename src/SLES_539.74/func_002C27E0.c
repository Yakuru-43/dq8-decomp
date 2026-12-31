// range: 0x2C27E0 0x2C2880
#include "common.h"

extern s32 func_0022BDD0(char *obj);
extern s32 func_00192170(void);
extern s32 func_0018F130(char *name);
extern s32 func_001814D0(void);
extern s32 func_00308B50(s32 table, s32 id);
extern char D_003CD248[];

/* Message id for an object of kind 3: 0x7E0 outside the named map, 0x4B0 while item 10 is below 9. */
s32 func_002C27E0(char *obj) {
    s32 map;

    if (obj != NULL) {
        if (func_0022BDD0(obj) != 3) {
            return 0;
        }
    } else {
        return 0;
    }
    map = func_00192170();
    if (map != func_0018F130(D_003CD248)) {
        return 0x7E0;
    }
    if (func_00308B50(func_001814D0() + 0x470, 10) < 9) {
        return 0x4B0;
    }
    return 0;
}
