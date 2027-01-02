// range: 0x2AEC10 0x2AECC0
#include "common.h"

typedef struct {
    void *buffer;
    void *table;
} Owner;

extern char D_003CC6F8[];
extern char D_003CC700[];
extern char D_003CC720[];
extern void func_00163E10(char *dir);
extern s32 func_001629F0(const char *name, void *archive, s32 *size);
extern void *func_00130FD0(void *dst, const void *src, u32 size); /* memcpy */
extern void DebugPrintf(const char *fmt, ...);
extern void func_0012EB08(s32);

/* Copy the table file out of the archive into the 0x400-byte buffer. */
void func_002AEC10(Owner *owner, void *archive) {
    s32 size;

    func_00163E10(D_003CC6F8);
    if (func_001629F0(D_003CC700, archive, &size) != 0) {
        func_00130FD0(owner->buffer, archive, size);
        if (size >= 0x400) {
            DebugPrintf(D_003CC720, D_003CC700);
            func_0012EB08(1);
        }
        owner->table = owner->buffer;
    }
    func_00163E10(NULL);
}
