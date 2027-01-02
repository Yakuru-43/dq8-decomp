// range: 0x237410 0x2374D0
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

/* formats a number in octal, with a leading 0 when the base is shown */
void func_00237410(void *out, EntryId id, FormatState *state, s32 fill, s64 value) {
    char digits[48];
    char *cursor = digits;
    s32 length = 0;

    if (value == 0 || (u16)(state->flags & 0x200)) {
        *cursor++ = '0';
        length++;
    }
    if (value != 0) {
        length += func_00237860(state, value, cursor);
    }
    func_002374D0(out, id, state, fill, &digits[47], 0, digits, length);
}
