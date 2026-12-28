// range: 0x253900 0x253980
#include "common.h"

struct Node {
    /* 0x00 */ u8 unk0[0x3C];
    /* 0x3C */ char *name;
};

extern void func_001F2FB0(void *list, s32 arg1);
extern struct Node *func_001F2F90(void *list);
extern void func_001F2F80(void *list);
extern s32 func_00133F78(const char *a, const char *b);

/* the node of the list with this name, or null */
struct Node *func_00253900(void *list, s32 arg1, const char *name) {
    struct Node *found = NULL;
    struct Node *node;

    func_001F2FB0(list, arg1);
    while (1) {
        node = func_001F2F90(list);
        if (node == NULL) {
            break;
        }
        if (func_00133F78(node->name, name) == 0) {
            found = node;
            break;
        }
    }
    func_001F2F80(list);
    return found;
}
