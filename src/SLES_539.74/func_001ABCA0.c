// range: 0x1ABCA0 0x1ABD40
#include "common.h"

typedef struct Slot {
    s32 state;                      /* 0 = free */
    u8 pad4[8];
    void *item;                     /* 0x0C */
} Slot;

extern void *func_00151B40(void *item);
extern void *func_0014A490(void *list, s32 id);
extern void func_001493E0(void *entry, s32 value);

s32 func_001ABCA0(Slot *slots, s32 index, s32 id, s32 value) {
    void *item;
    void *list;
    void *entry;

    if (index < 0 || index >= 32) {
        return 0;
    }
    switch (slots[index].state) {
    case 0:
        item = slots[index].item;
        if (item == NULL) {
            return 0;
        }
        list = func_00151B40(item);
        if (list == NULL) {
            return 0;
        }
        entry = func_0014A490(list, id);
        if (entry == NULL) {
            return 0;
        }
        func_001493E0(entry, value);
        return 1;
    default:
        return 0;
    }
}
