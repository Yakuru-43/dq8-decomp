// range: 0x1451E0 0x145240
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

void func_00157F50(void *frame, s32 base, s32 width, s32 height, s32 psm);

void func_001451E0(Screen *screen, Texture *tex) {
    if (tex != NULL) {
        func_00157F50(screen->frame, (u32)tex->tex0.tbp0 >> 5, tex->tex0.tbw << 6, tex->height, tex->tex0.psm);
    }
}
