// range: 0x1C0B50 0x1C0BE0
#include "common.h"

typedef struct {
    s32 tag;
    union {
        s32 i;
        f32 f;
    } value;
} ScriptArg;

typedef struct {
    u8 unk0[0x1C];
    s32 unk1C;
} Part;

typedef struct {
    u8 unk0[0x6A20];
    Part part;
} Work;

extern Work *D_003E0664;
extern M2C_UNK D_00411ED0 __attribute__((section(".data")));
extern char D_003C46E0[]; /* "futa" */

void *func_00253980(Work *work, s32 *arg);
void *func_00151B40(void *object);
void *func_0014A490(void *model, char *name);
s32 func_001AD710(M2C_UNK *slots, s32 index, s32 state, void *object, s32 arg4);

/* Script command: put a named part of the current model in a slot, in state 3. */
s32 func_001C0B50(ScriptArg *args) {
    Work *work = D_003E0664;
    Part *part = &work->part;
    s32 index;

    if (part == NULL) {
        return 0;
    }
    if (args[0].tag == 1) {
        index = (s32)args[0].value.f;
    } else {
        index = args[0].value.i;
    }
    func_001AD710(&D_00411ED0, index, 3,
                  func_0014A490(func_00151B40(func_00253980(work, &part->unk1C)), D_003C46E0), -1);
    return 1;
}
