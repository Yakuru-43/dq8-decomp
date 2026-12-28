// range: 0x1ECEF0 0x1ECF70
#include "common.h"

extern "C" {

struct ScriptArg {
    s32 type;
    s32 value;
};

struct Object {
    u8 unk0[0x4C];              /* vptr at 0x4C */
    virtual void unk8();
    virtual s32 IsKind(s32 kind);
    s32 unk50;
    s32 unk54;
};

extern Object *D_003E0790;
extern s32 func_001667C0(ScriptArg *arg);

/* Script command: reads two integers into an object of kind 0x271C. */
s32 func_001ECEF0(ScriptArg *args) {
    Object *obj;

    if (D_003E0790 == NULL) {
        return 0;
    }
    if (D_003E0790->IsKind(0x271C) == 0) {
        return 0;
    }
    obj = D_003E0790;
    obj->unk50 = func_001667C0(args++);
    obj->unk54 = func_001667C0(args++);
    return 1;
}

}
