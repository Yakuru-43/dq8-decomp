// range: 0x22A8D0 0x22A920
#include "common.h"

typedef struct {
    u8 pad0[0x28];
    u128 *data;      /* 0x28 */
    s32 position;    /* 0x2C */
    s32 unk30;       /* 0x30 */
    s32 size;        /* 0x34 */
} Stream;

extern void func_0014DF10(Stream *stream, u128 *data, s32 size);

/* Opens dst on what is left to read in src. */
void func_0022A8D0(Stream *src, Stream *dst) {
    s32 position;
    s32 size;

    if (src == NULL) {
        return;
    }
    if (dst == NULL) {
        return;
    }
    position = src->position;
    size = src->size;
    size -= position;
    func_0014DF10(dst, &src->data[position], size);
}
