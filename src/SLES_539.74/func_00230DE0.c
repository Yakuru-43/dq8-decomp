// range: 0x230DE0 0x230EA0
#include "common.h"

typedef struct {
    char unk0[0xED0];
} ScriptReader;

typedef struct {
    /* 0x00 */ u8 pad0[0x4C];
    /* 0x4C */ void **vtbl;
    /* 0x50 */ u8 pad50[8];
} Motion;

typedef struct {
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ u8 padC[0x44];
    /* 0x50 */ u128 pos;
    /* 0x60 */ s32 unk60;
    /* 0x64 */ s32 unk64;
} MotionSetup;

typedef struct {
    /* 0x00 */ void *actor;
    /* 0x04 */ s32 unk4;
    /* 0x10 */ u128 matrix[4];
    /* 0x50 */ s32 unk50;
    /* 0x54 */ s32 unk54;
    /* 0x58 */ s32 unk58;
    /* 0x5C */ Motion motion;
} MotionContext;

extern void *D_003DDE50[];
extern char D_003A6060[]; /* command table */

extern void *func_00166130(ScriptReader *reader);
extern void func_00166230(ScriptReader *reader, char *commands, MotionContext *context);
extern void func_001661A0(ScriptReader *reader, s32 data, s32 size);
extern void func_00166420(ScriptReader *reader);
extern void func_0013D2B0(u128 *matrix);

/*
 * Motion's constructor, inlined. The vptr is set twice, as a base class
 * constructor then the derived one would (func_001F4A00 accepts the base kind
 * 10010 too); the compiler drops one store. No vtable of that base has been
 * found, so both steps name Motion's own.
 */
static inline void Motion_InitBase(Motion *motion) {
    motion->vtbl = D_003DDE50;
}

/* runs an actor's motion script with the commands of D_003A6060 */
void func_00230DE0(void *actor, s32 data, s32 size, MotionSetup *setup) {
    ScriptReader reader;
    MotionContext context;

    func_00166130(&reader);
    Motion_InitBase(&context.motion);
    context.motion.vtbl = D_003DDE50;
    context.actor = actor;
    context.unk4 = setup->unk0;
    context.unk50 = setup->unk4;
    context.unk54 = setup->unk8;
    context.unk58 = setup->unk64;
    func_0013D2B0(context.matrix);
    context.matrix[3] = setup->pos;
    func_00166230(&reader, D_003A6060, &context);
    func_001661A0(&reader, data, size);
    func_00166420(&reader);
}
