// range: 0x363B70 0x363BB0
#include "common.h"

typedef struct {
    u8 pad0[0x53A];
    /* 0x53A */ s8 enabled;
} Work;

typedef struct {
    char *tag[2];
} TagPair;

void func_00363CF0(char **cursor, char **out, s32 mode, TagPair *tags);

extern char *D_003E0058[2];

s32 func_00363B70(char **cursor, char **out, Work *work) {
    s32 mode = 1;
    TagPair tags;

    if (work->enabled == 0) {
        mode = 0;
    }
    tags = *(TagPair *)D_003E0058;
    func_00363CF0(cursor, out, mode, &tags);
    return 0;
}
