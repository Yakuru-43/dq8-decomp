// range: 0x00480560 0x00480600
#include "common.h"

/* A script argument record. */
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
    /* 0x00 */ u8 pad0[0xB4];
    /* 0xB4 */ Command *command;
} Actor;

extern void *D_003E1BD0;
extern Record *func_00479C50(Record *);
extern void *func_0046E090(void *, s32 *);
extern void func_16B5F0(void *, s32, void *);
extern void func_16B6F0(void *, s32, void *);

/* Script command: look up the object named by the first argument and hand it to one of two calls, chosen by the second. */
s32 func_00480560(void *self, Actor *actor) {
    Record *record;
    s32 *name;
    s32 mode;
    void *object;

    if (actor->command == NULL) {
        return 1;
    }
    record = &actor->command->args;
    if (record == NULL) {
        return 1;
    }
    name = &record->value;
    record = func_00479C50(record);
    mode = record->value;
    func_00479C50(record);
    object = func_0046E090(D_003E1BD0, name);
    if (mode == 0) {
        func_16B5F0(self, 1, object);
    } else {
        func_16B6F0(self, 1, object);
    }
    return 0;
}
