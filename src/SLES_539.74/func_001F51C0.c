// range: 0x1F51C0 0x1F5250
#include "common.h"

typedef struct Node {
    struct Node *next;  /* 0x0 */
    u8 pad4[0xC];
    char *object;       /* 0x10 */
} Node;

typedef struct {
    u8 pad0[0x298];
    Node *models;       /* 0x298 */
    Node *effects;      /* 0x29C */
} Scene;

extern void func_001E7420(char *list, f32 dt);
extern void func_001EA000(char *work);
extern void func_00229A20(char *effect);

/* Advances every model by dt, then updates every effect. */
void func_001F51C0(Scene *scene, f32 dt) {
    Node *node;
    Node *effectNode;

    for (node = scene->models; node != NULL; node = node->next) {
        char *model = node->object;
        if (model != NULL) {
            func_001E7420(model + 0x1F0, dt);
            func_001EA000(model);
        }
    }
    for (effectNode = scene->effects; effectNode != NULL; effectNode = effectNode->next) {
        if (effectNode->object != NULL) {
            func_00229A20(effectNode->object);
        }
    }
}
