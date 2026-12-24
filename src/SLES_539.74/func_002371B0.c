// range: 0x2371B0 0x237220
#include "common.h"

typedef union {
    u32 raw;
    struct {
        u16 index;
        u16 key;
    } part;
} EntryId;

typedef struct {
    u8 pad_00[0x38];
    u16 flags;
} FormatState;

extern void func_00237220(void *out, EntryId id, FormatState *state, s32 arg3, s32 arg4, s32 arg5);
extern void func_002372E0(void *out, EntryId id, FormatState *state, s32 arg3, s32 arg4, s32 arg5);
extern void func_00237410(void *out, EntryId id, FormatState *state, s32 arg3, s32 arg4, s32 arg5);

void func_002371B0(void *out, u32 raw, FormatState *state, s32 arg3, s32 arg4) {
    u16 kind = state->flags & 0x4A;
    EntryId id;

    id.raw = raw;
    switch (kind) {
    case 0x40:
        func_00237410(out, id, state, arg3, arg4, 0);
        break;
    case 8:
        func_00237220(out, id, state, arg3, arg4, 0);
        break;
    default:
        func_002372E0(out, id, state, arg3, arg4, 0);
        break;
    }
}
