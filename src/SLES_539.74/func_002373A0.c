// range: 0x2373A0 0x237410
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

extern s32 func_00237860(FormatState *state, s32 value, char *out);
extern void func_002374D0(void *out, EntryId id, FormatState *state, s32 fill, char *end, s32 arg5, char *digits, s32 length);

/* formats a number into a local buffer, then writes it out with its padding */
void func_002373A0(void *out, EntryId id, FormatState *state, s32 fill, s32 value) {
    char digits[48];
    s32 length;

    length = func_00237860(state, value, digits);
    func_002374D0(out, id, state, fill, &digits[47], 0, digits, length);
}
