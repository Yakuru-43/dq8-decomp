// range: 0x26DDD0 0x26DE60
#include "common.h"

typedef struct ScriptArg {
    s32 tag;
    s32 value;
} ScriptArg;

typedef struct Track {
    u8 unk0[0x10];
    u16 count; /* 0x10 */
    u8 unk12[2];
    s16 *values; /* 0x14 */
} Track;

typedef struct UnkObj {
    u8 unk0[0x20];
    s32 unk20;
    u8 unk24[0x30];
    void *unk54;
} UnkObj;

extern Track *func_002682D0(void *, s32, s32, s32);
extern s32 func_001667C0(ScriptArg *arg); /* integer argument */

/* Script command: creates a track and fills its values from the arguments. */
s32 func_0026DDD0(ScriptArg *args, s32 count, UnkObj **context) {
    UnkObj *obj = *context;
    Track *track;
    s32 i;

    if (obj->unk54 == NULL) {
        return 0;
    }
    track = func_002682D0(obj->unk54, obj->unk20, 2, count);
    for (i = 0; i < track->count; i++) {
        track->values[i] = func_001667C0(&args[i]);
    }
    return 1;
}
