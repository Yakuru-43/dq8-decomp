// range: 0x27E640 0x27E700
#include "common.h"

typedef struct {
    f32 c[12];
} Table;

extern f32 D_003A77C0[12];

/* Not compiled, not complete: the polynomial itself is VU0 macro code. */
void func_0027E640(f32 *out, f32 *in) {
    Table table;

    table = *(Table *)D_003A77C0;
    /* VU0: loads in[] and table.c[], evaluates the polynomial, stores out[] */
}
