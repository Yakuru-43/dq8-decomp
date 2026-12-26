// range: 0x363AD0 0x363B20
#include "common.h"

typedef struct {
    u8 pad0[0x158];
    /* 0x158 */ s8 kind;
} Work;

typedef struct {
    char *tag[2];
} TagPair;

void func_00363CF0(char **cursor, char **out, s32 mode, TagPair *tags);

extern char *D_003E0068[2];

s32 func_00363AD0(char **cursor, char **out, Work *work) {
    s32 mode = 1;
    TagPair tags;

    if (work->kind == 1) {
        mode = 0;
    }
    tags = *(TagPair *)D_003E0068;
    func_00363CF0(cursor, out, mode, &tags);
    return 0;
}
