// range: 0x14A7E0 0x14A810
#include "common.h"

typedef struct {
    f32 x, y, z, w;
} Vec4;

typedef struct {
    char unk0[0x18]; /* 0x00 */
    Vec4 *rot;       /* 0x18 */
} Node;

/* Reads the vector at 0x18 (x, y, z only), or zero when there is none. */
void func_0014A7E0(Node *node, Vec4 *out) {
    if (node->rot == 0) {
        *(u128 *)out = 0;
    } else {
        out->x = node->rot->x;
        out->y = node->rot->y;
        out->z = node->rot->z;
    }
}
