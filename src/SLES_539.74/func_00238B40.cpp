// range: 0x238B40 0x238BD0
// String constructor from C text: clears the header, reserves the length, then
// splices the text in through the shared splice worker.
#include "common.h"

extern "C" {

typedef struct {
    u32 words[3];
} Str;

extern u32 func_001341D8(u32);
extern void func_001080E0(void *, u32);
extern void func_00107100(void *, u32, u32, u32, u32, s8);

Str *func_00238B40(Str *s, u32 text) {
    u8 flag[4];
    u32 len;
    u32 i;

    for (i = 0; i < 3; i++) {
        s->words[i] = 0;
    }
    len = func_001341D8(text);
    func_001080E0(s, len);
    func_00107100(s, 0, 0, text, text + len, flag[0]);
    return s;
}

}
