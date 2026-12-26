// range: 0x239030 0x239080
// Sets a string to a single character.
#include "common.h"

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

struct Str *func_00239030(struct Str *s, char c) {
    char *text;

    if ((s->flags & 1) != 0) {
        text = s->ptr;
        s->len = 1;
    } else {
        text = ((struct ShortStr *)s)->text;
        ((struct ShortStr *)s)->len = 1;
    }
    text[0] = c;
    text[1] = 0;
    return s;
}
