// range: 0x33A240 0x33A2B0
#include "common.h"

struct Item {
    u8 data[0x220];
};

struct Table {
    s32 field_00;
    s32 count;
    struct Item *low;
    s32 high_count;
    struct Item *high;
};

extern void *func_0014EA80(s32 size);
extern struct Item *func_00100630(void *block, void (*ctor)(), void (*dtor)(), s32 size, s32 count);
extern void func_0033A2B0();

void func_0033A240(struct Table *tbl, s32 unused, s32 count) {
    tbl->high = func_00100630(func_0014EA80(count * sizeof(struct Item) + 0x10), func_0033A2B0, 0,
                              sizeof(struct Item), count);
    tbl->high_count = count;
}
