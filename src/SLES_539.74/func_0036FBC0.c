// range: 0x0036FBC0 0x0036FC40
#include "common.h"

typedef struct {
    /* 0x00 */ char *text;
    /* 0x04 */ char pad_04[0x10];
} Entry; /* size 0x14 */

extern Entry *func_0036FC40(s32 index);
extern s32 func_0036FA20(void *dst, char *text, s32 arg2, s32 arg3, s32 arg4);

/* Runs func_0036FA20 on the text of the given table entry. */
s32 func_0036FBC0(void *dst, s32 index, s32 arg2, s32 arg3, s32 arg4) {
    Entry *entry;

    if (dst != NULL) {
        entry = func_0036FC40(index);
        if (entry != NULL) {
            return func_0036FA20(dst, entry->text, arg2, arg3, arg4);
        }
        return 0;
    }
    return 0;
}
