// range: 0x1764A0 0x176500
#include "common.h"

typedef struct {
    char unk0[0x130];
    s32 unk130;
    s32 unk134;
    char unk138[0xA8];
} Entry; /* 0x1E0 */

extern Entry D_004055F0[17];

static inline Entry *GetEntry(s32 index) {
    if (index < 0 || index >= 17) {
        return NULL;
    }
    return &D_004055F0[index];
}

void func_001764A0(s32 index, s32 *out) {
    Entry *entry = GetEntry(index);

    if (entry == NULL) {
        return;
    }
    out[0] = entry->unk130;
    out[1] = entry->unk134;
}
