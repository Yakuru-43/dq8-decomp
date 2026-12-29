// range: 0x25D390 0x25D410
#include "common.h"

typedef union {
    u32 raw;
    struct {
        u16 index;
        u16 serial;
    } part;
} Handle;

typedef struct Channel {
    s32 id;
    Handle handle; /* 0x4 */
    s32 unk8;
    s32 sema;
    char *name; /* 0x10 */
    s8 unk14;
    s8 unk15;
    u8 pad16[0x36];
    s8 state;   /* 0x4C */
    u8 closing;
    u8 pad4E[2];
    u8 empty;   /* 0x50 */
    u8 pad51[3];
    u32 readPos;
    u32 writePos;
    u8 cmds[24]; /* 0x5C */
    f32 unk74;
    f32 unk78;
    u8 paramEmpty; /* 0x7C */
    u8 pad7D[3];
    u32 paramRead;
    u32 paramWrite;
    f32 params[4][4]; /* 0x88 */
    s32 unkC8;
    f32 unkCC;
    u8 padD0[0x10];
    s32 unkE0;
    f32 unkE4;
    f32 unkE8;
    f32 unkEC;
} Channel;

/* resets a stream channel to its idle state */
void func_0025D390(Channel *ch) {
    Handle none;

    none.part.index = 0;
    none.part.serial = 0;
    ch->id = -1;
    ch->handle.raw = none.raw;
    ch->empty = 1;
    ch->readPos = 0;
    ch->writePos = 0;
    ch->state = -1;
    ch->closing = 0;
    ch->unk8 = 0;
    ch->name = 0;
    ch->unk14 = 0;
    ch->unk78 = 1.0f;
    ch->unk74 = 1.0f;
    ch->unkE4 = 0.0f;
    ch->unkE8 = 1.0f;
    ch->unkEC = 0.0f;
    ch->unk15 = 0;
    ch->paramEmpty = 1;
    ch->paramRead = 0;
    ch->paramWrite = 0;
    ch->unkC8 = 8;
    ch->unkCC = 1.0f;
    ch->unkE0 = 0;
}
