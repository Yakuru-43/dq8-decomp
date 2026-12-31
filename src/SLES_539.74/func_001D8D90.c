// range: 0x001D8D90 0x001D8E30
#include "common.h"

extern char D_003C6920[];
extern char D_003C6928[];
s32 func_00151BC0(void *model, char *name);
void *func_00151B90(void *model, s32 index);
void func_0014AB20(void *node, void *arg);

/* Apply arg to the two named nodes of a model, when it has them. */
void func_001D8D90(void *model, void *arg) {
    void *node;

    if (model == NULL) {
        return;
    }
    if (arg == NULL) {
        return;
    }
    node = func_00151B90(model, func_00151BC0(model, D_003C6920));
    if (node != NULL) {
        func_0014AB20(node, arg);
    }
    node = func_00151B90(model, func_00151BC0(model, D_003C6928));
    if (node != NULL) {
        func_0014AB20(node, arg);
    }
}
