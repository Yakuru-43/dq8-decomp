// range: 0x14A840 0x14A8C0
#include "common.h"

typedef union {
    u128 q;
    struct {
        f32 x, y, z;
        s32 w;
    } v;
} Vec;

typedef struct {
    char unk0[0x18];
    Vec *rot;            /* 0x18 */
    char unk1C[0xD];
    u8 unk29;            /* 0x29 */
    u8 unk2A;
    u8 unk2B;            /* 0x2B */
    u8 unk2C;            /* 0x2C */
    char unk2D[0x13];
    Vec ownRot;          /* 0x40 */
} Node;

/* Sets the w word of the rotation, attaching the node's own cleared one first if it has none. */
void func_0014A840(Node *node, s32 order) {
    if (node->rot == NULL) {
        Vec zero;
        s32 *w;

        node->rot = &node->ownRot;
        if (node->rot != NULL) {
            w = &node->rot->v.w;
            if (*w == 0) {
                *w = 1;
            }
        }
        zero.q = 0;
        node->unk2B = 1;
        node->unk29 = 1;
        node->unk2C = 0;
        node->rot->v.x = zero.v.x;
        node->rot->v.y = zero.v.y;
        node->rot->v.z = zero.v.z;
    }
    node->rot->v.w = order;
}
