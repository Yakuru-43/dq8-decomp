// range: 0x18E6E0 0x18E740
#include "common.h"

extern char **func_0018F3F0(s32);

/* Does the entry's string contain an 'i'? */
s32 func_0018E6E0(s32 id) {
    char **entry = func_0018F3F0(id);
    char *s;
    s8 c;

    if (entry == NULL) {
        return 0;
    }
    s = *entry;
    if (s != NULL) {
        while ((c = *s) != 0) {
            if (c == 'i') {
                return 1;
            }
            s++;
        }
        return 0;
    }
    return 0;
}
