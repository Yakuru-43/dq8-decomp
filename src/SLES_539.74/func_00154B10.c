// range: 0x154B10 0x154BB0
#include "common.h"

typedef struct Node {
    struct Node *next;              /* 0x00 */
    u16 id;                         /* 0x04 */
} Node;

typedef struct {
    u8 data[0x50];
} Pose;

Node *func_0014C680(void *list, s32 kind);
void func_00156240(Pose *out, Node *node, f32 time);
void func_00154DC0(Pose *pose, void *obj);

/* Samples the kind 3 track of `id` at `time` and applies it to `obj`; 0 when there is none. */
s32 func_00154B10(void *obj, s32 id, void *list, f32 time) {
    Node *node;
    Pose pose;

    if (obj == NULL) {
        return 0;
    }
    for (node = func_0014C680(list, 3); node != NULL; node = node->next) {
        if (id == node->id) {
            func_00156240(&pose, node, time);
            func_00154DC0(&pose, obj);
            return 1;
        }
    }
    return 0;
}
