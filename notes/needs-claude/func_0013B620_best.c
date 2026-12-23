// range: 0x13B620 0x13B650
#include "common.h"

typedef struct {
    u128 row[4];
} Matrix;

/* The original runs VU0 microprogram 0 on the three inputs and stores its four
   result vectors; C has no way to start it, so only the loads and stores are here. */
void func_0013B620(Matrix *out, u128 *a, u128 *b, u128 *c) {
    out->row[0] = *a;
    out->row[1] = *b;
    out->row[2] = *c;
    out->row[3] = *c;
}
