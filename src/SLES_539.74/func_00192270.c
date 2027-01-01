// range: 0x00192270 0x00192320
#include "common.h"

typedef struct Unit {
    char unk0[0x180];
    u128 position; /* 0x180 */
} Unit;

typedef struct World {
    char unk0[0x44B0];
    s32 currentId; /* 0x44B0 */
} World;

extern s8 D_003E05BC;
extern char *D_003E05B8;
extern char D_003C3780[];

Unit *func_0016D5B0(World *world, s32 id);
s32 func_0015F490(void);
s32 func_0015F450(void);
s16 *func_0015AEF0(s32 manager, char *name, s32 arg2);
void func_001419A0(s32 draw, s32 index, f32 alpha);
void func_00151AB0(char *object, u128 *position);
void func_00150BA0(char *object, s32 draw);
void func_0014FF20(char *object, s32 draw, char *part);

void func_00192270(World *world) {
    u128 position;
    s32 draw;
    s16 *texture;

    if (D_003E05BC != 0 && D_003E05B8 != NULL) {
        position = func_0016D5B0(world, world->currentId)->position;
        draw = func_0015F490();
        texture = func_0015AEF0(func_0015F450(), D_003C3780, -1);
        if (texture != NULL) {
            func_001419A0(draw, *texture, 1.0f);
        }
        func_00151AB0(D_003E05B8, &position);
        func_00150BA0(D_003E05B8, draw);
        func_0014FF20(D_003E05B8, draw, D_003E05B8 + 0x120);
    }
}
