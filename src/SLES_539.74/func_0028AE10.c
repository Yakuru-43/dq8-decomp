// range: 0x28AE10 0x28AEA0
#include "common.h"

typedef struct {
    s32 type;
    s32 value;
} ScriptArg;

typedef struct {
    u8 data[0x20];
} Record;

typedef struct {
    u8 pad0[0xD4];
    s32 count;       /* 0xD4 */
    u8 padD8[0x4];
    s32 capacity;    /* 0xDC */
    u32 records;     /* 0xE0: address of a Record array */
} Work;

extern Work *D_003E0E10;
extern void *D_003E0E14;
extern s32 D_003E0E28;
extern s32 D_003E0E34;

s32 func_001667C0(ScriptArg *arg);
u32 func_0014EA80(u32 size, void *heap);              /* operator new[] */
void func_00131188(void *dst, s32 value, s32 size); /* memset */

/* Script command: allocates as many records as the argument says and clears the used ones. */
s32 func_0028AE10(ScriptArg *args) {
    s32 count = func_001667C0(args);
    void *heap = D_003E0E14;
    Work *work = D_003E0E10;
    s32 i;

    if (heap != NULL) {
        work->records = func_0014EA80(count * sizeof(Record), heap);
        if (work->records != 0) {
            work->capacity = count;
        }
        for (i = 0; i < work->count; i++) {
            func_00131188((Record *) work->records + i, 0, sizeof(Record));
        }
    }
    D_003E0E34 = 0;
    D_003E0E28 = 0;
    return 1;
}
