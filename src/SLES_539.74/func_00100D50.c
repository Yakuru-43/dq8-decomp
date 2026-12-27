// range: 0x100D50 0x100DB0
// flags: -O4,p
#include "common.h"

struct BootCb {
    struct BootCb *next;
    void (*fn)(s32, s32);
    s32 arg;
};

extern char D_003E1D00[]; /* BootCb *head, kept absolute in the object */

void func_00100D50(void) {
    struct BootCb *node;

    while ((node = *(struct BootCb **)D_003E1D00) != 0) {
        *(struct BootCb **)D_003E1D00 = node->next;
        node->fn(node->arg, -1);
    }
}
