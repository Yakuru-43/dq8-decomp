// range: 0x2D3E40 0x2D3EC0
#include "common.h"

typedef struct Part {
    u8 unk0[0x28];
    u16 flags;
} Part;

char *func_002D40D0(void *, s32);
Part *func_002DDF10(char *);

void func_002D3E40(void *list, s32 id, s32 mask, s32 on) {
    char *node = func_002D40D0(list, id);
    Part *part;

    if (node == NULL) {
        return;
    }
    part = func_002DDF10(node);
    if (part == NULL) {
        return;
    }
    if (on != 0) {
        part->flags |= (u16)mask;
    } else {
        part->flags &= (u16)~mask;
    }
}
