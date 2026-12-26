// range: 0x363BB0 0x363C00
#include "common.h"

typedef struct {
    u8 pad0[0x53B];
    /* 0x53B */ s8 count;
} Work;

typedef struct {
    char *tag[2];
} TagPair;

void func_00363CF0(char **cursor, char **out, s32 mode, TagPair *tags);

extern char *D_003E0050[2];

s32 func_00363BB0(char **cursor, char **out, Work *work) {
    s32 mode = 1;
    TagPair tags;

    if (work->count > 1) {
        mode = 0;
    }
    tags = *(TagPair *)D_003E0050;
    func_00363CF0(cursor, out, mode, &tags);
    return 0;
}
