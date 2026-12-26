// range: 0x238E70 0x238EC0
// Replaces part of a string with the whole of another one, through the
// six-argument splice worker (its flag byte is left uninitialised).
#include "common.h"

extern "C" {

struct Str {
    /* 0x00 */ u32 flags;
    /* 0x04 */ u32 len;
    /* 0x08 */ char *ptr;
};

struct ShortStr {
    /* 0x00 */ u8 tag : 1;
    u8 len : 7;
    /* 0x01 */ char text[11];
};

extern void func_00107100(struct Str *, u32, u32, char *, char *, s8);

void func_00238E70(struct Str *s, u32 pos, u32 count, struct Str *src) {
    u8 flag[4];
    char *text;
    u32 len;

    if ((src->flags & 1) == 0) {
        text = ((struct ShortStr *)src)->text;
        len = (u8)((struct ShortStr *)src)->len;
    } else {
        text = src->ptr;
        len = src->len;
    }
    func_00107100(s, pos, count, text, text + len, flag[0]);
}

}
