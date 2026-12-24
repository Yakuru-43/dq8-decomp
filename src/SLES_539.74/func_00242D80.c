// range: 0x242D80 0x242DD0
#include "common.h"

extern void *D_003E0B3C;

extern char *func_00222FC0(void *table, s32 id);
extern void func_001340C0(char *dst, char *src);

/* copies the text of an entry to dst; returns 0 if there is no such entry */
s32 func_00242D80(s32 id, char *dst) {
    char *text;

    text = func_00222FC0(D_003E0B3C, id);
    if (text == 0) {
        return 0;
    }
    func_001340C0(dst, text);
    return 1;
}
