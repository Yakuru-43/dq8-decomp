// range: 0x1F7590 0x1F75C0
#include "common.h"

typedef struct {
    s32 unk0[4];
    s32 value;
} Record;

Record *func_001F75C0(void *arg0, s32 arg1, s32 *index);

s32 func_001F7590(void *arg0, s32 arg1) {
    s32 index;
    Record *record = func_001F75C0(arg0, arg1, &index);

    return record != NULL ? record->value : 0;
}
