// range: 0x00324BD0 0x00324C70
#include "common.h"

typedef struct {
    /* 0x00 */ u8 unk0[0x50];
} Entry;

typedef struct {
    /* 0x00 */ s32 id;
    /* 0x04 */ Entry entry;
} Record;

typedef struct {
    /* 0x00 */ s32 argCount;
    /* 0x04 */ char *args;
} Owner;

extern Record *func_00340860(Record *record);
extern s32 func_00321110(char *args, s32 index);
extern Entry *func_003428D0(s32 id);
extern Entry *func_003194E0(Entry *dst, Entry *src);
extern s32 func_00340640(Record *record);
extern s32 func_00340650(Record *record);
extern s32 func_00324DB0(s32 arg0, s32 arg1, Owner *owner);

/* Script command: looks up the record given by the first argument and runs func_00324DB0 on two of its fields. */
s32 func_00324BD0(Owner *owner) {
    Record record;
    Entry *entry;
    s32 id;
    s32 first;

    if (owner->argCount <= 0) {
        return -1;
    }
    func_00340860(&record);
    id = func_00321110(owner->args, 0);
    entry = func_003428D0(id);
    if (entry != NULL) {
        record.id = id;
        func_003194E0(&record.entry, entry);
    }
    first = func_00340640(&record);
    return func_00324DB0(first, func_00340650(&record), owner);
}
