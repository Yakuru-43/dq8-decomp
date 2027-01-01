// range: 0x2C1E90 0x2C1F40
#include "common.h"

extern "C" {

extern s32 func_001341D8(const char *str);                              /* strlen */
extern s32 func_00134598(const char *a, const char *b, s32 count);      /* strncmp */
extern char D_003CD1F8[];

static inline bool IsNull(const char *str) { return !(str != NULL); }

/* Scan a name for '-' suffixes; bit 0 is set when the D_003CD1F8 suffix is found. */
s32 func_002C1E90(const char *name) {
    const char *suffix;
    s32 flags;
    const char *cursor;

    if (name == NULL) {
        return 0;
    }
    cursor = name;
    flags = 0;
    while (!IsNull(cursor) && *cursor != 0) {
        if (*cursor == '-') {
            suffix = cursor + 1;
            if (func_001341D8(suffix) >= 3 && func_00134598(suffix, D_003CD1F8, 3) == 0) {
                flags |= 1;
            }
        }
        cursor++;
    }
    return flags;
}

}
