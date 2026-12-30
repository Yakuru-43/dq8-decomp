// range: 0x1A59E0 0x1A5A70
#include "common.h"

typedef struct {
    char pad0[0x10];
    u128 target;
    f32 gravity;
    s32 duration;
} JumpNode;

typedef struct {
    char pad0[0x44];
    s32 frame;
    char pad48[0x28];
    u128 pos;
    char pad80[0x80];
    u128 start;
    u128 end;
} Actor;

void func_001B1EF0(u128 *, u128 *, u128 *, f32, f32, f32);

s32 func_001A59E0(JumpNode *node, Actor *actor) {
    if (actor->frame <= 0) {
        actor->start = actor->pos;
        actor->end = node->target;
    }
    if (actor->frame >= node->duration) {
        actor->pos = actor->end;
        actor->frame = 0;
        return 0;
    }
    actor->frame++;
    func_001B1EF0(&actor->pos, &actor->start, &actor->end, node->gravity, node->duration, actor->frame);
    return 1;
}
