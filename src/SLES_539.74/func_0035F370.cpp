// range: 0x35F370 0x35F3C0
#include "common.h"

extern "C" {

typedef struct {
    s32 total;
    char pad4[0x8];
    s32 used;
    s32 owner;
    s32 pending;
} Purse;

static inline bool CanSpend(Purse *purse, s32 amount) {
    if (amount <= 0) {
        return false;
    }
    if (purse->used + amount <= purse->total) {
        return true;
    }
    return false;
}

s32 func_0035F370(Purse *purse, s32 owner, s32 amount) {
    if (!CanSpend(purse, amount)) {
        return -1;
    }
    purse->owner = owner;
    purse->pending = amount;
    return purse->used + purse->pending;
}

}
