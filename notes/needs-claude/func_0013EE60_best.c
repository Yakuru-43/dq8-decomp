// range: 0x13EE60 0x13EEE0
#include "common.h"

typedef struct {
    f32 x, y, z, w;
} Vec4;

typedef struct {
    s32 x, y, z, w;
} __attribute__((aligned(16))) IVec4;

typedef struct {
    s64 data;
    s64 reg;
} GifAD;

typedef struct {
    char unk0[0xF4];
    GifAD *cursor;       /* 0xF4 */
    char unkF8[0x28];
    s32 offsetX;         /* 0x120 */
    s32 offsetY;         /* 0x124 */
} GsPacket;

/* Appends an XYZ2 register write; x and y become 12.4 fixed point. */
void func_0013EE60(GsPacket *packet, Vec4 *pos) {
    IVec4 fixed;
    GifAD *entry;

    fixed.x = (s32)(pos->x * 16.0f);
    fixed.y = (s32)(pos->y * 16.0f);
    fixed.z = (s32)pos->z;
    entry = packet->cursor;
    entry->data = (s64)fixed.z << 32 |
                  ((s64)(fixed.x + packet->offsetX) |
                   ((s64)(fixed.y + packet->offsetY) << 16));
    entry->reg = 5;
    packet->cursor++;
}
