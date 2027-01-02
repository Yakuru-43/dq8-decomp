// range: 0x237220 0x2372E0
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

/* formats a number in hexadecimal, with a 0x or 0X prefix when the base is shown */
void func_00237220(void *out, EntryId id, FormatState *state, s32 fill, s64 value) {
    char digits[44];
    char prefix[4];
    char *cursor = prefix;
    s32 prefix_length = 0;
    s32 length;

    if ((u16)(state->flags & 0x200)) {
        cursor[0] = '0';
        if ((u16)(state->flags & 0x4000)) {
            cursor[1] = 'X';
        } else {
            cursor[1] = 'x';
        }
        prefix_length += 2;
    }
    length = func_00237860(state, value, digits);
    func_002374D0(out, id, state, fill, prefix, prefix_length, digits, length);
}
