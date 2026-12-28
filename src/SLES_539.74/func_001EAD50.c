// range: 0x1EAD50 0x1EADD0
#include "common.h"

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

extern s32 func_001667C0(void *arg);
extern void *func_0014EA80(u32 size, s32 heap);                 /* operator new[] */
extern u32 func_00100630(void *block, void *(*ctor)(void *), void *dtor, u32 size, u32 count);
extern void *func_001EADD0(void *entry);

/* Script command: allocates the entry array. */
s32 func_001EAD50(void *args) {
    s32 count;
    Work *work;

    D_003E0760 = 0;
    count = func_001667C0(args);
    if (count <= 0) {
        return 1;
    }
    work = D_003E0748;
    work->entries = func_00100630(func_0014EA80(count * sizeof(Entry) + 0x10, D_003E074C),
                                  func_001EADD0, NULL, sizeof(Entry), count);
    if (work->entries != 0) {
        work->count = count;
    }
    return 1;
}
