// range: 0x2B0360 0x2B03D0
#include "common.h"

extern char D_003CC9A0[];
extern u8 D_0042EAA0[];

extern s32 func_001629F0(const char *name, void *archive, u32 *size);
extern void *func_00130FD0(void *dst, const void *src, u32 size);
extern void func_002B03D0(void *data);

static inline void LoadTable(void *dst, void *archive) {
    u32 size;

    if (func_001629F0(D_003CC9A0, archive, &size) == 0) {
        return;
    }
    func_00130FD0(dst, archive, size);
    func_002B03D0(D_0042EAA0);
}

void func_002B0360(void *dst, void *archive) {
    LoadTable(dst, archive);
}
