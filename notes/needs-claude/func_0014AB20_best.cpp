// range: 0x14AB20 0x14ABA0
// Allocates the node's 16-byte vector at 0x18, resets it and marks the node dirty.
#include "common.h"

extern "C" {

union Vec4 {
    s128 q;
    struct {
        f32 x, y, z;
        s32 w;
    } f;
};

struct Node {
    Vec4 *rotation() const { return rot; }

    char unk0[0x18];         /* 0x00 */
    Vec4 *rot;               /* 0x18 */
    char unk1C[0x29 - 0x1C]; /* 0x1C */
    s8 dirty;                /* 0x29 */
    s8 unk2A;                /* 0x2A */
    s8 ownsRot;              /* 0x2B */
};

void *func_0014EB30(s32);

void func_0014AB20(Node *node) {
    node->rot = (Vec4 *)func_0014EB30(sizeof(Vec4));
    if (node->rotation() != 0) {
        node->rotation()->q = 0;
        node->rotation()->f.w = 1;
    }
    if (node->rotation() != 0) {
        s32 *w = &node->rotation()->f.w;
        if (*w == 0) {
            *w = 1;
        }
    }
    node->ownsRot = 1;
    node->dirty = 1;
}

}
