// range: 0x14A810 0x14A840
// Reads the position: the external one when set, else the object's own.
#include "common.h"

typedef struct {
    char unk0[0x14];  /* 0x00 */
    u128 *pos;        /* 0x14 */
    char unk18[0x78]; /* 0x18 */
    u128 ownPos;      /* 0x90 */
} Node;

void func_0014A810(Node *node, u128 *out) {
    if (node->pos != 0) {
        *out = *node->pos;
    } else {
        *out = node->ownPos;
    }
}
