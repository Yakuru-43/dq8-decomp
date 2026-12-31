// range: 0x28C020 0x28C0C0
#include "common.h"

typedef struct {
    s32 type;
    s32 value;
} ScriptArg;

typedef struct {
    u8 pad0[0x90];
    s32 nodeCount; /* 0x90 */
    void **nodes;  /* 0x94 */
} Manager;

extern Manager *D_003E0E10;
extern void *D_003E0E18;
extern s32 D_003E0E1C;
extern const char D_003CA998[];

extern char *func_00166760(ScriptArg *arg);
extern void *func_0014A490(void *model, char *name);
extern void DebugPrintf(const char *fmt, ...);

static inline void SetNode(Manager *manager, s32 index, void *node) {
    if (index >= 0 && index < manager->nodeCount) {
        manager->nodes[index] = node;
    }
}

/* Script command: finds a model node by name and stores it in the manager's next slot. */
s32 func_0028C020(ScriptArg *args) {
    char *name = func_00166760(args);
    void *node;

    if (name == NULL) {
        return 0;
    }
    node = func_0014A490(D_003E0E18, name);
    if (node == NULL) {
        DebugPrintf(D_003CA998, name);
    }
    SetNode(D_003E0E10, D_003E0E1C++, node);
    return 1;
}
