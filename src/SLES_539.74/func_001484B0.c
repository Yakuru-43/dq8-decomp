// range: 0x1484B0 0x148530
#include "common.h"

typedef struct {
    u128 x;
    u128 y;
    u128 z;
    u128 w;
} Matrix;

typedef union {
    u128 q;
    u32 w[4];
} DmaTag;

typedef struct {
    DmaTag tag;
    Matrix mtx;
} MatrixPacket;

extern void func_0013D140(Matrix *dst, Matrix *a, Matrix *b);

/* Builds a VIF packet that uploads the combined matrix; returns its size in quadwords. */
s32 func_001484B0(char *view, MatrixPacket *packet, char *object) {
    Matrix mtx;

    packet->tag.q = 0;
    packet->tag.w[2] = 0x01000101;
    func_0013D140(&mtx, (Matrix *)(view + 0x3B40), (Matrix *)(object + 0x30));
    packet->mtx.x = mtx.x;
    packet->mtx.y = mtx.y;
    packet->mtx.z = mtx.z;
    packet->mtx.w = mtx.w;
    packet->tag.w[3] = 0x6C04001E;
    packet->tag.w[0] = 0x60000004;
    return 5;
}
