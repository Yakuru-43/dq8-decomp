// range: 0x18E530 0x18E5B0
// flags: -flag divbyzerocheck
#include "common.h"

typedef struct {
    u8 pad0[0x40];
    s16 id;                         /* 0x40 */
} Entry;

extern char D_003C33C0[];           /* "b01z01" */
extern s32 func_0018F130(char *name);
extern void func_0018E330(s32, s32 id);

/* pass on the entry's id, without its last three digits when it has more */
void func_0018E530(s32 arg0, Entry *entry) {
    s32 id;

    func_0018F130(D_003C33C0);
    if (entry == NULL) {
        return;
    }
    id = entry->id;
    if (id >= 1000) {
        func_0018E330(arg0, id / 1000);
    } else {
        func_0018E330(arg0, id);
    }
}
