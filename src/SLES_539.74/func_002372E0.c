// range: 0x2372E0 0x2373A0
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

extern s32 func_00237860(FormatState *state, s64 value, char *out);
extern void func_002374D0(void *out, EntryId id, FormatState *state, s32 fill, char *prefix, s32 prefix_length, char *digits, s32 length);

/* formats a signed number in decimal, with its sign in front */
void func_002372E0(void *out, EntryId id, FormatState *state, s32 fill, s64 value) {
    char digits[47];
    char sign;
    s32 sign_length = 0;
    s32 length;

    if (value >= 0 && (u16)(state->flags & 0x800)) {
        sign = '+';
        sign_length = 1;
    } else if (value < 0) {
        sign = '-';
        sign_length = 1;
        value = -value;
    }
    length = func_00237860(state, value, digits);
    func_002374D0(out, id, state, fill, &sign, sign_length, digits, length);
}
