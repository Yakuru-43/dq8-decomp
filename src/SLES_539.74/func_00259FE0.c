// range: 0x259FE0 0x25A070
#include "common.h"

typedef struct Record {
    u16 kind : 3;
    u16 level : 9;
    u16 rest0 : 4;
    u8 pad2[2];
    u32 value : 25; /* 0x4 */
    u32 rest4 : 7;
} Record;

typedef struct {
    s32 kind;
    s32 level;
    f32 ratio; /* 0x8: level / 255 */
    s32 value;
} RecordInfo;

s32 func_0024C8A0(s32 arg0);
Record *func_0025A070(s32 arg0);

/* unpacks the record's kind, level and value; 0 when there is no record */
s32 func_00259FE0(s32 arg0, RecordInfo *out) {
    Record *record;

    out->kind = 0;
    out->value = 0;
    record = func_0025A070(func_0024C8A0(arg0));
    if (record != 0) {
        out->kind = record->kind;
        out->value = record->value;
        out->level = record->level;
        out->ratio = (f32)out->level / 255.0f;
        return 1;
    }
    return 0;
}
