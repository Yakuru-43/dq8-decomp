// range: 0x1B2170 0x1B2210
#include "common.h"

typedef struct {
    /* 0x00 */ u8 pad0[0x14];
    /* 0x14 */ s32 unk14;
} Heap;

typedef struct {
    /* 0x000 */ u8 pad0[0x548];
    /* 0x548 */ Heap *heap;
} Work;

typedef struct {
    /* 0x00 */ u8 pad0[0x28];
    /* 0x28 */ s32 base;
    /* 0x2C */ s32 count;           /* in 16-byte units */
} Entry;

extern Work *D_003E0664;
extern char D_003C4380[];           /* "test" */

extern s32 func_0016BCA0(Work *work, char *name);
extern Entry *func_0016BEF0(Work *work, s32 index);
extern s32 func_0016BB90(Work *work, s32 index);
extern void func_00162670(s32 start, s32 end);
extern void func_00162BC0(void);
extern void func_00162710(s32, s32, s32);

/* Script command: go back to the slot opened before "test" and hand the memory between
 * the heap's unk14 and the end of the "test" slot to func_00162670; no slot: clear it. */
s32 func_001B2170(void) {
    s32 index = func_0016BCA0(D_003E0664, D_003C4380);
    Entry *entry = func_0016BEF0(D_003E0664, index);

    if (entry != NULL) {
        s32 end = entry->base + entry->count * 16;

        func_0016BB90(D_003E0664, index);
        func_00162670(D_003E0664->heap->unk14, end);
        func_00162BC0();
        return 1;
    }
    func_00162710(0, 0, -1);
    return 1;
}
