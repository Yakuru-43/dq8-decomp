// range: 0x2D38E0 0x2D3970
#include "common.h"

typedef struct Part {
    char unk0[0x28];
    u16 flags; /* bit 0: hidden */
} Part;

Part *func_002D4150(void *, s32);
void func_002D3800(void *, Part *, s32, s32, s32);

/* Shows or hides a part; an alpha of -1 means the default, 0x80. */
s32 func_002D38E0(void *owner, s32 id, s32 visible, s32 alpha) {
    Part *part = func_002D4150(owner, id);

    if (part == NULL) {
        return 0;
    }
    if (alpha == -1) {
        alpha = 0x80;
    }
    if (visible != 0) {
        part->flags &= ~1;
    } else {
        part->flags |= 1;
    }
    func_002D3800(owner, part, visible, alpha, 0);
    return 1;
}
