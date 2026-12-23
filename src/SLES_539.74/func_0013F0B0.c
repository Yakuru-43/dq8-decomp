// range: 0x13F0B0 0x13F0D0
#include "common.h"

typedef struct {
    u8 pad0[0xF4];
    u128 *wp;
} PacketWriter;

u128 *func_0013F0B0(PacketWriter *w, s32 count) {
    u128 *start = w->wp;

    w->wp = start + count;
    return start;
}
