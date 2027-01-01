// range: 0x3313E0 0x331490
#include "common.h"

typedef struct {
    /* 0x00 */ u8 pad0[0x1A];
    /* 0x1A */ u8 unk1A;
} Entry;

typedef struct {
    /* 0x0 */ s32 unk0;
    /* 0x4 */ void *pool;
} Owner;

u8 func_00331700(Owner *);
u8 func_00331620(Owner *);
void func_00329400(void *);
void *func_003293C0(void *);
Entry *func_003375B0(Owner *, void *, s32, s32, s32);
void func_00329330(void *);
void func_00300CB0(s32, char *, s32);
extern char D_003D2940[] __attribute__((section(".data")));

void func_003313E0(Owner *owner) {
    void *item;
    Entry *entry;

    if (func_00331700(owner) != 0) {
        return;
    }
    if (func_00331620(owner) != 0) {
        return;
    }
    func_00329400(owner->pool);
    item = func_003293C0(owner->pool);
    if (item == NULL) {
        return;
    }
    entry = func_003375B0(owner, item, 0, 0, 1);
    if (entry != NULL) {
        entry->unk1A = 0;
        func_00329330(owner->pool);
        return;
    }
    func_00300CB0(0, D_003D2940, 4336);
}
