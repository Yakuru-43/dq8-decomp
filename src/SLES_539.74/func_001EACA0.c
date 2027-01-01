// range: 0x1EACA0 0x1EAD50
#include "common.h"

typedef struct {
    s32 type;
    s32 value;
} ScriptArg;

typedef struct {
    s32 unk0;
    s32 unk4;
} Entry;

typedef struct {
    u8 unk0[0x200];
    s32 count;                      /* 0x200 */
    u32 entries;                    /* 0x204: address of the Entry array */
} Work;

extern Work *D_003E0748;
extern s32 D_003E074C;              /* heap */
extern s32 D_003E0760;

extern char *func_00166760(ScriptArg *arg);
extern s32 func_0014D700(char *name, s32 heap);

static inline Entry *GetEntry(Work *work, s32 index) {
    if (work->entries == 0) {
        return NULL;
    }
    if (index >= 0 && index < work->count) {
        return (Entry *)work->entries + index;
    }
    return NULL;
}

/* Script command: loads the two named resources of the current entry. */
s32 func_001EACA0(ScriptArg *args) {
    Entry *entry = GetEntry(D_003E0748, D_003E0760);

    if (entry == NULL) {
        return 0;
    }
    entry->unk0 = func_0014D700(func_00166760(&args[0]), D_003E074C);
    entry->unk4 = func_0014D700(func_00166760(&args[1]), D_003E074C);
    return 1;
}
