// range: 0x471920 0x471970
#include "common.h"

typedef struct {
    u128 q[0x165];
} CasinoTable;

extern CasinoTable D_0047ACE0;
void *func_130FD0(void *, void *, s32);

/* Copy the default table into dst. */
void func_00471920(void *dst) {
    CasinoTable table = D_0047ACE0;

    func_130FD0(dst, &table, sizeof(table));
}
