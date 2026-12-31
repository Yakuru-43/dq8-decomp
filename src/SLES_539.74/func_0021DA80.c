// range: 0x21DA80 0x21DB20
#include "common.h"

typedef struct Node {
    u8 pad0[0x24];
    u8 visible;
} Node;

typedef struct Item {
    u8 unk0;
    u8 shown;
    void *object;
} Item;

extern char D_003C8078[];

void *func_00151B40(void *object);
Node *func_0014A490(void *model, char *name);

/* Shows or hides the named node of the item's model. */
void func_0021DA80(Item *item, s32 shown) {
    void *model;
    Node *node;

    item->shown = shown;
    if (item->shown == 0) {
        if (item->object != NULL) {
            model = func_00151B40(item->object);
            if (model != NULL) {
                node = func_0014A490(model, D_003C8078);
                if (node != NULL) {
                    node->visible = 0;
                }
            }
        }
    } else {
        if (item->object != NULL) {
            model = func_00151B40(item->object);
            if (model != NULL) {
                node = func_0014A490(model, D_003C8078);
                if (node != NULL) {
                    node->visible = 1;
                }
            }
        }
    }
}
