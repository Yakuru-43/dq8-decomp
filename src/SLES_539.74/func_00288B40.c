// range: 0x288B40 0x288BB0
#include "common.h"

typedef struct {
    u8 unk0[0x180];
    u128 position;
    u8 unk190[0x2D8];
    s32 nodeIds[3];
} Owner;

void *func_00151B90(Owner *, s32);
void func_001493E0(void *, u128 *);

s32 func_00288B40(Owner *owner, s32 index, u128 *out) {
    void *node;

    *out = owner->position;
    if (index >= 0 && index < 3) {
        node = func_00151B90(owner, owner->nodeIds[index]);
        if (node == NULL) {
            return 0;
        }
        func_001493E0(node, out);
        return 1;
    }
    return 0;
}
