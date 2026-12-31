// range: 0x18EC30 0x18ECD0
#include "common.h"

extern char *D_003A1730[];          /* 0 terminated list of names */
extern s32 func_0018F130(char *name);
extern s32 func_00194980(void);
extern s32 func_0019A250(void);

/* Is this id one of the listed names (0x1B also counts in state 0xB)? */
s32 func_0018EC30(s32 id) {
    s32 found;
    char **name;

    found = 0;
    for (name = D_003A1730; *name != 0; name++) {
        if (id == func_0018F130(*name)) {
            found = 1;
            break;
        }
    }
    if (id == 0x1B && func_0019A250() != 0 && func_00194980() == 0xB) {
        found = 1;
    }
    return found;
}
