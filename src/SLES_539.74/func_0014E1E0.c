// range: 0x14E1E0 0x14E240
#include "common.h"

extern void DebugPrintf(char *, s32, s32, void *);
extern char D_003C2040[];

typedef struct BufE130 {
    u8 gap00[0x20];
    s32 flag20; /* 0x20 */
    u8 gap24[4];
    char *base28; /* 0x28 */
    s32 count2C;  /* 0x2C */
    u8 gap30[4];
    s32 limit34; /* 0x34 */
} BufE130;

/* Returns the write position if n more quadwords fit, without reserving them. */
char *func_0014E1E0(BufE130 *buf, s32 n) {
    s32 count;
    s32 total;

    if (buf->flag20 != 0) {
        return 0;
    }
    count = buf->count2C;
    total = count + n;
    if (total > buf->limit34) {
        DebugPrintf(D_003C2040, total, buf->limit34, buf);
        return 0;
    }
    return buf->base28 + (count << 4);
}
