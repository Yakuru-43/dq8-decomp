// range: 0x0047FE80 0x0047FF00
#include "common.h"

/* A script argument record; the next record is `size` bytes further. */
typedef struct {
    /* 0x00 */ s16 type;
    /* 0x02 */ s16 size;
    /* 0x04 */ union {
        s32 i;
        f32 f;
    } value;
} Record;

typedef struct {
    /* 0x00 */ u8 pad0[8];
    /* 0x08 */ Record args;
} Command;

typedef struct {
    /* 0x00 */ u8 pad0[0xB4];
    /* 0xB4 */ Command *command;
} Actor;

extern Record *func_00479C50(Record *);
extern void func_00473A10(s32, s32, f32);

/* Script command: pass a float and an integer argument to func_00473A10; returns 1 without arguments. */
s32 func_0047FE80(s32 arg0, Actor *actor) {
    Record *record;
    f32 first;
    s32 second;

    if (actor->command == NULL) {
        return 1;
    }
    record = &actor->command->args;
    if (record == NULL) {
        return 1;
    }
    first = record->value.f;
    record = func_00479C50(record);
    second = record->value.i;
    func_00479C50(record);
    func_00473A10(arg0, second, first);
    return 0;
}
