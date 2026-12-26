// range: 0x375C10 0x375C70
#include "common.h"

typedef struct {
    void *first;
    s32 second;
} Entry;

typedef struct {
    u8 count;
    u8 pad1[3];
    Entry *entries;
} S_table;

void *func_0014EA80(u32 size, void *heap);                      /* operator new[] */
Entry *func_00100630(void *block, void *(*ctor)(void *), void *dtor, u32 size, u32 count);
void *func_00375C90(void *entry);                               /* Entry constructor */

/* Allocates and constructs the table's count entries. */
void func_00375C10(S_table *table, void *heap, s32 count) {
    u32 n = count;

    table->count = count;
    table->entries = func_00100630(func_0014EA80(n * sizeof(Entry) + 0x10, heap),
                                   func_00375C90, NULL, sizeof(Entry), n);
}
