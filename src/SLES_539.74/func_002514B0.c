// range: 0x2514B0 0x251520
#include "common.h"

/* splits `n` bytes at `pos` of a ring of `size` bytes into one or two spans;
   returns the number of spans */
s32 func_002514B0(u32 *start, u32 *len, u32 pos, u32 n, u32 size) {
    start[0] = start[1] = 0;
    len[0] = len[1] = 0;
    if (n == 0 || size == 0) {
        return 0;
    }
    if (pos + n <= size) {
        start[0] = pos;
        len[0] = n;
        return 1;
    }
    start[0] = pos;
    len[0] = size - pos;
    start[1] = 0;
    len[1] = n - len[0];
    return 2;
}
