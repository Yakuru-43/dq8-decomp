// range: 0x00238DF0 0x00238E70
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

/* Finds a character from a position on; -1 when it is not there. */
s32 func_00238DF0(struct Str *s, char c, u32 pos) {
    char *text;
    u32 len;

    if ((s->flags & 1) == 0) {
        text = ((struct ShortStr *)s)->text;
        len = (u8)((struct ShortStr *)s)->len;
    } else {
        text = s->ptr;
        len = s->len;
    }
    if (pos < len) {
        char *end = text + len;
        char *p;

        for (p = text + pos; p < end; p++) {
            if (c == *p) {
                return p - text;
            }
        }
    }
    return -1;
}

}
