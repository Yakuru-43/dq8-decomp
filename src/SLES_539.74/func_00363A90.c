// range: 0x363A90 0x363AD0
#include "common.h"

typedef struct {
    u8 pad0[0x1A4];
    /* 0x1A4 */ s8 enabled;
} Work;

typedef struct {
    char *tag[2];
} TagPair;

void func_00363CF0(char **cursor, char **out, s32 mode, TagPair *tags);

extern char *D_003E0070[2];

s32 func_00363A90(char **cursor, char **out, Work *work) {
    s32 mode = 1;
    TagPair tags;

    if (work->enabled == 0) {
        mode = 0;
    }
    tags = *(TagPair *)D_003E0070;
    func_00363CF0(cursor, out, mode, &tags);
    return 0;
}
