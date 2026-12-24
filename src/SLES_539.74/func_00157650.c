// range: 0x157650 0x157690
#include "common.h"

typedef struct {
    /* 0 */ u8 pad[8];
    /* 8 */ u8 r;
    /* 9 */ u8 g;
    /* A */ u8 b;
} Fog;

/* Write the GS FOGCOL register (0x3D) as an A+D pair. */
void func_00157650(Fog *fog, u64 *packet) {
    packet[0] = fog->r | (fog->g << 8) | (fog->b << 16);
    packet[1] = 0x3D;
}
