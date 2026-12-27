// range: 0x157860 0x1578D0
#include "common.h"

/* GS TEX0: the low word is the texture, the high word the CLUT half. */
typedef union {
    u64 value;
    struct {
        u64 texture : 32;
        u64 clut : 32;
    } bits;
} Tex0;

typedef struct {
    /* 0x00 */ u8 pad0[0x50];
    /* 0x50 */ Tex0 tex0;
    /* 0x58 */ u8 pad58[4];
    /* 0x5C */ s32 clutId;
} Material;

/* Set the texture; a material with its own CLUT keeps the CLUT half. */
void func_00157860(Material *material, Tex0 *tex0) {
    s32 clut;

    if (material->clutId == -1) {
        material->tex0.value = tex0->value;
    } else {
        clut = material->tex0.bits.clut;
        material->tex0.value = tex0->value;
        material->tex0.bits.clut = clut;
    }
}
