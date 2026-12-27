// range: 0x36D130 0x36D1A0
#include "common.h"

typedef struct Slot {
    /* 0x00 */ s16 id;
    /* 0x02 */ s16 subId;
    /* 0x04 */ u8 state;
    /* 0x05 */ u8 flags;
    /* 0x06 */ s16 count;
    /* 0x08 */ s16 timer;
    /* 0x0C */ s32 data;
    u8 pad10[0x14];
    /* 0x24 */ struct Slot *next;
} Slot;

typedef struct {
    u8 pad0[0x574];
    /* 0x574 */ Slot *slots;
    /* 0x578 */ Slot *tail;
    /* 0x57C */ Slot *head;
} Work;

Slot *func_0036D0D0(Work *work);
void func_0036EAE0(Slot *slot);

/* Adds a free slot to the end of the list; NULL when all are in use. */
Slot *func_0036D130(Work *work) {
    Slot *slot;

    if (work->tail != NULL) {
        slot = func_0036D0D0(work);
        if (slot == NULL) {
            return NULL;
        }
        work->tail->next = slot;
        work->tail = slot;
        work->tail->next = NULL;
        return slot;
    }
    work->tail = work->slots;
    work->head = work->tail;
    func_0036EAE0(work->tail);
    return work->tail;
}
