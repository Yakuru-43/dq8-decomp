// range: 0x28B120 0x28B1C0
#include "common.h"

typedef struct {
    s32 type;
    s32 value;
} ScriptArg;

typedef struct {
    u8 data[0x10];
} Record;

typedef struct {
    u8 pad0[0xD4];
    s32 count;       /* 0xD4 */
    Record *records; /* 0xD8 */
} Manager;

extern Manager *D_003E0E10;
extern void *D_003E0E14;
extern s32 D_003E0E28;
extern s32 D_003E0E34;

extern s32 func_001667C0(ScriptArg *arg);
extern void *func_0014E130(void *heap, s32 quadwords);
extern void func_00131188(void *buf, s32 value, s32 size);

static inline void AllocRecords(Manager *manager, s32 count, void *heap) {
    u32 size;
    s32 i;

    manager->count = count;
    size = manager->count * sizeof(Record);
    manager->records = func_0014E130(heap, (size & 0xF) ? (size >> 4) + 1 : size >> 4);
    for (i = 0; i < manager->count; i++) {
        func_00131188(&manager->records[i], 0, sizeof(Record));
    }
}

/* Script command: allocates and clears the manager's 16-byte records. */
s32 func_0028B120(ScriptArg *args) {
    s32 count = func_001667C0(args);

    AllocRecords(D_003E0E10, count, D_003E0E14);
    D_003E0E34 = 0;
    D_003E0E28 = 0;
    return 1;
}
