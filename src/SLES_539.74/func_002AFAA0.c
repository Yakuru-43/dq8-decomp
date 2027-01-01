// range: 0x2AFAA0 0x2AFB50
#include "common.h"

typedef struct {
    s32 count;
    u8 blocks[1];
} BlockFile;

typedef struct {
    /* 0x00 */ BlockFile *file;
    /* 0x04 */ s32 count;
    /* 0x08 */ u8 *blocks;
} BlockList;

extern char D_003CC6F8[];
extern char D_003CC830[];
extern char D_003CC850[];
extern void func_00163E10(char *dir);
extern s32 func_001629F0(const char *name, void *archive, s32 *size);
extern void *func_00130FD0(void *dst, const void *src, u32 size); /* memcpy */
extern void DebugPrintf(const char *fmt, ...);
extern void func_0012EB08(s32);

/* Copy the block file out of the archive into the 0x400-byte buffer. */
void func_002AFAA0(BlockList *list, void *archive) {
    s32 size;

    func_00163E10(D_003CC6F8);
    if (func_001629F0(D_003CC830, archive, &size) != 0) {
        if (size >= 0x400) {
            DebugPrintf(D_003CC850);
            func_0012EB08(1);
        }
        func_00130FD0(list->file, archive, size);
        list->count = list->file->count;
        list->blocks = list->file->blocks;
    }
    func_00163E10(NULL);
}
