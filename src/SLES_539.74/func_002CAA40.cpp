// range: 0x2CAA40 0x2CAAF0
#include "common.h"

extern "C" {

struct Entry {
    s32 id;                         /* 0x0 */
    u8 unk4[8];
    s16 item;                       /* 0xC */
    u8 unkE[0x56];
    s32 unk64;                      /* 0x64 */
    s32 unk68;                      /* 0x68 */
    u8 unk6C[0x3A];
    s16 unkA6;                      /* 0xA6 */
    u8 unkA8[0xB0];
    s64 unk158;                     /* 0x158 */
    u8 unk160[4];
    s32 unk164;                     /* 0x164 */
    u8 unk168[0x220];
    s8 active;                      /* 0x388 */
    s8 kept;                        /* 0x389 */
    u8 unk38A[0x206];

    bool IsUsed() { return id >= 0; }
};

extern Entry D_00421AD0[32] __attribute__((section(".data")));
extern void func_002CAAF0(s32 obj, s32 item, s64 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);

/* Pass the settings of every active entry that is not kept to func_002CAAF0. */
void func_002CAA40(s32 obj) {
    s32 i;
    Entry *entries;

    i = 0;
    entries = D_00421AD0;
    for (; i < 32; i++) {
        Entry *entry = &entries[i];

        if (entry->IsUsed() != false && entry->active != 0 && entry->kept != 1) {
            func_002CAAF0(obj, entry->item, entry->unk158, entry->unk164, entry->unk68, entry->unk64,
                          entry->unkA6);
        }
    }
}

}
