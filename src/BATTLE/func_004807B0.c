// range: 0x004807B0 0x00480830
#include "common.h"

/* A script argument record; the next record is `size` bytes further. */
typedef struct {
    /* 0x00 */ s16 type;
    /* 0x02 */ s16 size;
    /* 0x04 */ s32 value;
} Record;

typedef struct {
    /* 0x00 */ u8 pad0[8];
    /* 0x08 */ Record args;
} Command;

typedef struct {
    /* 0x00 */ s16 unk0;
    /* 0x02 */ s16 id;
} Target;

typedef struct {
    /* 0x00 */ u8 pad0[4];
    /* 0x04 */ s32 unk4;
    /* 0x08 */ Target target;
    /* 0x0C */ u8 padC[0xA8];
    /* 0xB4 */ Command *command;
} Actor;

extern Record *func_00479C50(Record *);
extern void func_00473BF0(void *, Target *, s32, s32, s32);

/* Script command: pass two integer arguments to func_00473BF0; returns 1 without arguments. */
s32 func_004807B0(void *self, Actor *actor) {
    Record *record;
    s32 first;
    s32 second;

    if (actor->command == NULL) {
        return 1;
    }
    record = &actor->command->args;
    first = record->value;
    record = func_00479C50(record);
    second = record->value;
    func_00479C50(record);
    func_00473BF0(self, &actor->target, first, second, actor->unk4);
    return 0;
}
