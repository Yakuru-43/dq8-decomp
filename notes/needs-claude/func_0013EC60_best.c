// range: 0x13EC60 0x13ECD0
#include "common.h"

typedef struct {
    f32 x, y, z, w;
} Vec4;

typedef struct {
    s32 r, g, b, a;
} Color;

/* Appends a GS RGBAQ register write (A+D address 1) from a float colour. */
void func_0013EC60(char *arg0, Vec4 *colour) {
    Color c;
    char *packet;

    c.r = (s32)colour->x;
    c.g = (s32)colour->y;
    c.b = (s32)colour->z;
    c.a = (s32)colour->w;
    packet = M2C_FIELD(arg0, char **, 0xF4);
    M2C_FIELD(packet, s64 *, 0) =
        (s64)c.r | ((s64)c.g << 8) | ((s64)c.b << 16) | ((s64)c.a << 24) |
        (u64)M2C_FIELD(arg0, u32 *, 0x110) << 32;
    M2C_FIELD(packet, s64 *, 8) = 1;
    M2C_FIELD(arg0, char **, 0xF4) = M2C_FIELD(arg0, char **, 0xF4) + 0x10;
}
