// range: 0x383900 0x383970
#include "common.h"

typedef struct Slot {
    s32 unk0;
    s32 unk4;
} Slot;

extern void func_00131188(void *, s32, s32); /* memset */
extern char *func_00181420(void);
extern s32 func_00203740(char *, s32, s32, Slot *, s32);

s32 func_00383900(s32 id, Slot *slots, s32 count) {
    func_00131188(slots, 0, count * sizeof(Slot));
    return func_00203740(func_00181420(), id, -1, slots, count);
}
