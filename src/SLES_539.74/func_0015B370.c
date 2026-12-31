// range: 0x15B370 0x15B3F0
#include "common.h"

typedef struct {
    u8 pad0[0x10];
    s32 start;
    s32 end;
    u8 unk18;
} TexMan;

void DebugPrintf(const char *fmt, ...);
extern char D_003C2150[];

/* Sets the texture manager's memory range and prints it with its size / 4. */
void func_0015B370(TexMan *texman, s32 start, s32 end, s32 arg3) {
    DebugPrintf(D_003C2150, start, end, (end - start) / 4);
    texman->start = start;
    texman->end = end;
    texman->unk18 = arg3;
}
