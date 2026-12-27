// range: 0x1EEF30 0x1EEFA0
#include "common.h"

typedef struct ScriptArg {
    s32 type;
    s32 value;
} ScriptArg;

typedef struct Child {
    u8 unk0[0x128];
    s32 unk128;
    s32 unk12C;
} Child;

extern void *D_003E0768;
extern Child *func_001ECAC0(void *);
extern s32 func_001667C0(ScriptArg *);

s32 func_001EEF30(ScriptArg *args) {
    Child *child;

    if (D_003E0768 == NULL) {
        return 0;
    }
    child = func_001ECAC0(D_003E0768);
    if (child == NULL) {
        return 0;
    }
    child->unk128 = func_001667C0(args++);
    child->unk12C = func_001667C0(args);
    return 1;
}
