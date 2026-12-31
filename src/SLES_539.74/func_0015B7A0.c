// range: 0x15B7A0 0x15B830
// flags: -flag divbyzerocheck
#include "common.h"

typedef struct {
    u8 pad0[6];
    s16 bpp;           /* 0x06, 4 or 8 */
    u8 pad8[0x2A];
    u8 frameCount;     /* 0x32 */
    u8 frame;          /* 0x33 */
    s16 baseBlock;     /* 0x34 */
    u8 pad36[2];
    u64 tex0Low : 37;  /* 0x38, GS TEX0 */
    u64 cbp : 14;
    u64 tex0High : 13;
} Texture;

/* Selects an animation frame: each frame's CLUT takes 1 block, 4 at 8 bpp. */
void func_0015B7A0(Texture *tex, s32 frame) {
    s32 step;

    if (tex->frameCount > 0) {
        tex->frame = frame % tex->frameCount;
        step = 1;
        if (tex->bpp == 8) {
            step = 4;
        }
        tex->cbp = tex->baseBlock + tex->frame * step;
    }
}
