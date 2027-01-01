// range: 0x2CD9B0 0x2CDA60
#include "common.h"

char *func_00288AB0(char *);
char *func_002CDDD0(s32, s32);
s32 func_00133F78(char *, char *); /* strcmp */

/* Tells whether the unit's current motion is one of the entry's 0x16 named ones. */
s32 func_002CD9B0(char *arg0, s32 *entry, char *unit) {
    char *current;
    s32 i;

    if (entry == NULL) {
        return 0;
    }
    if (unit == NULL) {
        return 0;
    }
    current = func_00288AB0(unit);
    if (current == NULL) {
        return 0;
    }
    for (i = 0; i < 0x16; i++) {
        char *name = func_002CDDD0(*entry, i);

        if (name != NULL && func_00133F78(current, name) == 0) {
            return 1;
        }
    }
    return 0;
}
