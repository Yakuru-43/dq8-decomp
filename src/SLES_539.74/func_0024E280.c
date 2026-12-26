// range: 0x24E280 0x24E2D0
#include "common.h"

struct Request {
    s32 enabled;
    u32 flags;
};

struct Packet {
    s32 f0;
    u32 flags;
    s16 f8;
    s16 fA;
    s32 fC;
    s32 f10[4];
};

extern s32 func_00122C68(s32 arg0, s32 arg1, s32 arg2, struct Packet *arg3);

s32 func_0024E280(struct Request *request) {
    struct Packet packet;
    s32 enabled;

    enabled = request->enabled != 0;
    packet.flags = request->flags | 0x100;
    packet.f8 = 0;
    packet.fA = 0;
    func_00122C68(1, 0x8130, enabled, &packet);
    return 0;
}
