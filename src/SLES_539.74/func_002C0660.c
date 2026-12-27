// range: 0x2C0660 0x2C06D0
#include "common.h"

extern s32 func_002C06D0(s32 id, char *name);
extern s32 func_001629F0(const char *name, void *archive, s32 *size);
extern s32 func_001632D0(const char *name, void *archive, s32 *size);

/* Returns the size of file number `id` in `archive`. */
s32 func_002C0660(void *archive, s32 id, s32 alt) {
    s32 size;
    char name[0x80];

    func_002C06D0(id, name);
    if (alt != 0) {
        func_001632D0(name, archive, &size);
    } else {
        func_001629F0(name, archive, &size);
    }
    return size;
}
