// range: 0x28B740 0x28B7E0
#include "common.h"

typedef struct {
    s32 type;
    s32 value;
} ScriptArg;

typedef struct {
    u8 data[0xC];
} Record;

typedef struct {
    u8 pad0[0xC4];
    s32 count;       /* 0xC4 */
    Record *records; /* 0xC8 */
} Manager;

extern Manager *D_003E0E10;
extern void *D_003E0E14;
extern s32 D_003E0E40;

extern s32 func_001667C0(ScriptArg *arg);
extern void *func_0014EA80(s32 size, void *heap);
extern void func_00131188(void *buf, s32 value, s32 size);

static inline void AllocRecords(Manager *manager, s32 count, void *heap) {
    s32 i;

    if (heap == NULL) {
        return;
    }
    manager->records = func_0014EA80(count * sizeof(Record), heap);
    if (manager->records) {
        manager->count = count;
    }
    for (i = 0; i < manager->count; i++) {
        func_00131188(&manager->records[i], 0, sizeof(Record));
    }
}

/* Script command: allocates and clears the manager's 12-byte records. */
s32 func_0028B740(ScriptArg *args) {
    s32 count = func_001667C0(args);

    AllocRecords(D_003E0E10, count, D_003E0E14);
    D_003E0E40 = 0;
    return 1;
}
