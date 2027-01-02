// range: 0x33C0F0 0x33C1A0
#include "common.h"

typedef struct {
    f32 x, y, z, w;
} Vec4;

extern char *func_0016D5B0(void *world, s32 id);
extern void func_00151A20(void *object, void *rotation);
extern void func_00151AB0(void *object, Vec4 *position);

/* Put units 0x21 and 0x22 at the target's place, at the given height. */
void func_0033C0F0(void *world, char *target, void *rotation, f32 height) {
    Vec4 position;
    Vec4 source;
    s32 i;
    char *unit;

    if (world == NULL || target == NULL) {
        return;
    }
    *(u128 *)&source = *(u128 *)(target + 0x180);
    position.x = source.x;
    position.y = height;
    position.z = source.z;
    position.w = 1.0f;
    for (i = 0; i < 2; i++) {
        unit = func_0016D5B0(world, i + 0x21);
        if (unit != NULL) {
            func_00151A20(unit, rotation);
            func_00151AB0(unit, &position);
        }
    }
}
