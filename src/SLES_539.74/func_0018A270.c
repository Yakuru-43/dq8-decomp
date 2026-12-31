// range: 0x0018A270 0x0018A310
#include "common.h"

typedef struct Panel {
    u8 pad0[0x68D0];
    s8 visible;
} Panel;

typedef struct SpriteArgs {
    s32 x;
    s32 y;
    s32 alpha;
    f32 depth;
    f32 scale_x;
    f32 scale_y;
} SpriteArgs;

void *func_0015F490(void);
void func_001419A0(void *, s32, f32);
void func_001E0A60(SpriteArgs *);

/* the caller below sets the same values again; the compiler drops the repeats */
static inline void set_defaults(SpriteArgs *args) {
    args->alpha = 0x80;
    args->depth = 0.1796875f;
    args->scale_y = 1.0f;
    args->scale_x = 1.0f;
}

void func_0018A270(Panel *panel, s32 texture, s32 x, s32 y) {
    SpriteArgs args;

    if (panel->visible == 0) {
        return;
    }
    func_001419A0(func_0015F490(), texture, 1.0f);
    set_defaults(&args);
    args.alpha = 0x80;
    args.depth = 0.1796875f;
    args.scale_y = 1.0f;
    args.scale_x = 1.0f;
    args.x = x;
    args.y = y;
    func_001E0A60(&args);
}
