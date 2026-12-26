// range: 0x3756E0 0x375740
#include "common.h"

typedef struct {
    u16 flags;
    u8 pad2[0x12];
    f32 value[4];
    f32 speed[4];
} S_channels;

extern f32 D_003E009C;

/* Sets the value and speed of one of the four channels; negative values are ignored. */
void func_003756E0(S_channels *obj, s32 index, f32 value, f32 speed) {
    if (index < 0 || index >= 4) {
        return;
    }
    if (!(value < 0.0f)) {
        obj->value[index] = value;
        obj->speed[index] = speed * D_003E009C;
        obj->flags |= 2;
    }
}
