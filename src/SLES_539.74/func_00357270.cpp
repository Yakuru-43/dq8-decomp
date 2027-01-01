// range: 0x357270 0x357320
#include "common.h"

extern "C" {

typedef struct {
    s32 id;
    u8 pad4[0x4C];
    f32 angle; /* 0x50 */
} Entry;

extern const f32 D_003DF4B4 __attribute__((section(".sdata"))); /* pi */
extern f32 D_004218A0 __attribute__((section(".data")));
extern char D_00421AD0[] __attribute__((section(".data")));

f32 func_0013BCA0(f32 angle);
Entry *func_00359CF0(void *table, s32 key);

static inline void ClearVector(f32 *v) {
    u8 *p = (u8 *)v;
    u32 n = 16;

    if (p != NULL) {
        do {
            *p = 0;
            n--;
            p++;
        } while (n != 0);
    }
}

static inline bool IsUsed(Entry *entry) {
    return entry->id >= 0;
}

/* Turn every used entry to the shared angle. */
void func_00357270(void) {
    f32 rotation[4];
    s32 i;

    func_0013BCA0(D_003DF4B4 + D_004218A0);
    ClearVector(rotation);
    for (i = 0; i < 4; i++) {
        Entry *entry = func_00359CF0(D_00421AD0, i);
        if (entry != NULL && IsUsed(entry) != false) {
            entry->angle = D_004218A0;
        }
    }
}

}
