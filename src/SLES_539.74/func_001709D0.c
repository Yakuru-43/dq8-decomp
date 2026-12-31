// range: 0x1709D0 0x170A60
#include "common.h"

typedef struct {
    s32 id;
    u8 pad4[8];
    f32 time;
    s32 unk10;
} Entry;

typedef struct {
    s32 count;
    u32 entries;                    /* address of an Entry array */
} EntryList;

extern void *func_0014EA80(u32 size, void *heap);                      /* operator new[] */
extern u32 func_00100630(void *block, void *(*ctor)(void *), void *dtor, u32 size, u32 count);
extern void *func_00170A60(void *entry);

/* Allocate the list's entries from a heap; 1 on success. */
s32 func_001709D0(EntryList *list, s32 count, void *heap) {
    if (heap == NULL) {
        return 0;
    }
    list->entries = func_00100630(func_0014EA80(count * sizeof(Entry) + 0x10, heap),
                                  func_00170A60, NULL, sizeof(Entry), count);
    if (list->entries == 0) {
        return 0;
    }
    list->count = count;
    return 1;
}
