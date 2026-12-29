// range: 0x0047FD00 0x0047FD80
#include "common.h"

/* A script argument record; the next record is `size` bytes further. */
struct Record {
    /* 0x00 */ s16 type;
    /* 0x02 */ s16 size;
    /* 0x04 */ s32 value;

    s32 *GetValuePtr() { return &value; }
};

struct Command {
    /* 0x00 */ u8 pad0[8];
    /* 0x08 */ Record args;
};

struct Actor {
    /* 0x00 */ u8 pad0[0x4C];
    /* 0x4C */ s16 unk4C;
    /* 0x4E */ u8 pad4E[0x66];
    /* 0xB4 */ Command *command;
};

extern "C" {

extern Record *func_00479C50(Record *);
extern s32 func_004738A0(s32 *, s32, s32);

/* Script command: start a type 0x2D task from the first two arguments; returns 1 without arguments. */
s32 func_0047FD00(s32 arg0, Actor *actor) {
    Record *record;
    s32 *first;
    s32 second;

    if (actor->command == NULL) {
        return 1;
    }
    record = &actor->command->args;
    if (record == NULL) {
        return 1;
    }
    first = record->GetValuePtr();
    record = func_00479C50(record);
    second = record->value;
    func_00479C50(record);
    func_004738A0(first, actor->unk4C, second);
    return 0;
}

}
