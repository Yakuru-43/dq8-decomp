// range: 0x36CBF0 0x36CC60
#include "common.h"

extern char D_003D4C50[];
extern char *D_003AE740[];

char *func_00133CB8(char *dst, char *src);

static inline void AppendName(char *text, s32 id) {
    if (id <= 0) {
        return;
    }
    func_00133CB8(text, D_003D4C50);
    func_00133CB8(text, D_003AE740[id]);
}

/* Appends the prefix and the name of this id to the text. */
void func_0036CBF0(char *text, s32 id) {
    AppendName(text, id);
}
