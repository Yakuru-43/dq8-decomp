// range: 0x24F160 0x24F1F0
#include "common.h"

s32 SignalSema(s32 sema_id);
void func_001007A0(void *node);

typedef struct {
    /* 0x00 */ u8 unk00[0x7C];
    /* 0x7C */ volatile s32 sema; // thread-shared
    /* 0x80 */ u8 locked;
} Slot;

/* destructor of a slot handle: unlocks the slot, frees the handle when asked to */
Slot **func_0024F160(Slot **handle, s32 dealloc) {
    if (handle != 0) {
        Slot *slot = *handle;

        if (slot != 0) {
            if (slot->locked != 0 && slot->sema > 0) {
                SignalSema(slot->sema);
            }
            slot->locked = 0;
        }
        if ((s16)dealloc > 0) {
            func_001007A0(handle);
        }
    }
    return handle;
}
