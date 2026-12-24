// range: 0x363B20 0x363B70
#include "common.h"

typedef struct {
    u8 pad0[0xAA];
    /* 0x0AA */ s16 current;
    u8 padAC[0x56];
    /* 0x102 */ s16 expected;
} Work;

typedef struct {
    char *tag[2];
} TagPair;

void func_00363CF0(char **cursor, char **out, s32 mode, TagPair *tags);

extern char *D_003E0060[2];

s32 func_00363B20(char **cursor, char **out, Work *work) {
    s32 mode = 1;
    TagPair tags;

    if (work->current != work->expected) {
        mode = 0;
    }
    tags = *(TagPair *)D_003E0060;
    func_00363CF0(cursor, out, mode, &tags);
    return 0;
}
