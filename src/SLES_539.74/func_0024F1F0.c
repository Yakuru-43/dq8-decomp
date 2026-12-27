// range: 0x24F1F0 0x24F250
#include "common.h"

s32 WaitSema(s32 sema_id);

typedef struct {
    /* 0x00 */ u8 unk00[0x7C];
    /* 0x7C */ volatile s32 sema; // thread-shared
    /* 0x80 */ u8 locked;
} Slot;

/* locks the slot the handle points to, if any, and returns it */
Slot *func_0024F1F0(Slot **handle) {
    Slot *slot = *handle;

    if (slot != 0) {
        if (slot->locked == 0 && slot->sema > 0) {
            WaitSema(slot->sema);
        }
        slot->locked = 1;
    }
    return *handle;
}
