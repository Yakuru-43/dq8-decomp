// range: 0x285510 0x2855A0
#include "common.h"

typedef struct {
    u8 data[0x30];
} Record;

typedef struct {
    u8 pad0[4];
    u32 count;   /* 0x4 */
    u32 records; /* 0x8 */
} RecordList;

extern void *D_004209DC __attribute__((section(".data")));
extern u32 D_00420A5C __attribute__((section(".data"))); /* a RecordList's address */
extern u32 D_00420A64 __attribute__((section(".data")));
extern u32 D_00420A68 __attribute__((section(".data")));

void *func_0014E240(void *heap, s32 blocks);

/* Allocates the room the collected records take and hands them to the current list. */
s32 func_00285510(void) {
    void *heap;
    RecordList *list;
    u32 count;

    if (D_00420A64 == 0) {
        return 0;
    }
    heap = D_004209DC;
    if (D_00420A5C == 0) {
        return 0;
    }
    func_0014E240(heap, (D_00420A68 * sizeof(Record) >> 4) + 1);
    count = D_00420A68;
    list = (RecordList *)D_00420A5C;
    list->records = D_00420A64;
    list->count = count;
    return 1;
}
