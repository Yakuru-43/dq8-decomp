// range: 0x148A20 0x148A80
#include "common.h"

typedef struct {
    u32 dmaTag;
    u32 dmaAddr;
    u32 vif0;
    u32 vif1;
    u128 matrix[4];
    union {
        u128 q;
        u32 w[4];
    } end;
} MatrixPacket;

/* Builds the packet and returns its size in quadwords. */
s32 func_00148A20(void *arg0, MatrixPacket *packet, u128 *matrix) {
    packet->dmaTag = 0x60000005;
    packet->dmaAddr = 0;
    packet->vif0 = 0x01000101;
    packet->vif1 = 0x6C04003C;
    packet->matrix[0] = matrix[0];
    packet->matrix[1] = matrix[1];
    packet->matrix[2] = matrix[2];
    packet->matrix[3] = matrix[3];
    packet->end.q = 0;
    packet->end.w[0] = 0x14000000;
    return sizeof(MatrixPacket) / sizeof(u128);
}
