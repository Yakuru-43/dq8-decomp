// range: 0x36A6C0 0x36A740
#include "common.h"

typedef struct Slot {
    /* 0x00 */ s16 id;
    /* 0x02 */ s16 subId;
    /* 0x04 */ s8 state;
    /* 0x05 */ s8 flags;
    /* 0x06 */ s16 count;
    /* 0x08 */ s16 timer;
    /* 0x0C */ char *text;
} Slot;

s32 func_003643C0(void *work);
Slot *func_0036D130(void *work);
char *func_00364310(void *work, char *str);
extern char D_003D4C50[];

/* Resets the text buffer and queues slot 0x2711 with the default text. */
s32 func_0036A6C0(void *work) {
    char *text;
    Slot *slot;

    func_003643C0(work);
    text = D_003D4C50;
    slot = func_0036D130(work);
    if (slot == NULL) {
        return 0;
    }
    slot->id = 0x2711;
    slot->count = 1;
    slot->timer = 0;
    slot->state = 1;
    slot->text = func_00364310(work, text);
    return 1;
}
