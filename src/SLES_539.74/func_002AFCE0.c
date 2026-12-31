// range: 0x2AFCE0 0x2AFD70
#include "common.h"

extern char D_003CC8E0[];
extern char D_003CC900[];
s32 func_001629F0(const char *name, void *archive, s32 *size);
void *func_00130FD0(void *dst, const void *src, u32 size);
void DebugPrintf(char *fmt, ...);
void func_0012EB08(s32 code);

/* Copy the table file out of the archive; stop if it overflows the buffer. */
void func_002AFCE0(void **owner, void *archive) {
    s32 size;

    if (*owner == NULL) {
        return;
    }
    if (func_001629F0(D_003CC8E0, archive, &size) != 0) {
        func_00130FD0(*owner, archive, size);
        if (size >= 0x4000) {
            DebugPrintf(D_003CC900);
            func_0012EB08(1);
        }
    }
}
