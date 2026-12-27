// range: 0x145250 0x1452B0
#include "common.h"

typedef struct {
    u64 tbp0 : 14;
    u64 tbw : 6;
    u64 psm : 6;
    u64 rest : 38;
} GsTex0;

typedef struct {
    u8 pad0[4];
    s16 height;
    u8 pad6[0x32];
    GsTex0 tex0;
} Texture;

typedef struct {
    u8 pad0[0x270];
    void *frame;
} Screen;

void func_00157FB0(void *frame, s32 base, s32 width, s32 height, s32 psm, s32 arg5);

void func_00145250(Screen *screen, Texture *tex, s32 arg2) {
    if (tex != NULL) {
        func_00157FB0(screen->frame, (u32)tex->tex0.tbp0 >> 5, tex->tex0.tbw << 6, tex->height, tex->tex0.psm, arg2);
    }
}
