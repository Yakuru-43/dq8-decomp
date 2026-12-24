// range: 0x24DB80 0x24DBD0
#include "common.h"

struct Record {
    u8 data[0x30];
};

extern s32 *D_003E0B68;
extern struct Record *D_003E0B6C;

static inline s32 GetRecordCount(void) {
    return D_003E0B68 != 0 ? *D_003E0B68 : 0;
}

/* the record at index, or null when the table is not loaded or index is out of range */
struct Record *func_0024DB80(s32 index) {
    if (D_003E0B68 == 0) {
        return 0;
    }
    if (index >= 0 && index < GetRecordCount()) {
        return &D_003E0B6C[index];
    }
    return 0;
}
