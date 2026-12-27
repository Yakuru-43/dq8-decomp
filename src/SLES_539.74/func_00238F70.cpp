// range: 0x238F70 0x238FE0
// Removes the last character of a string.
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

void func_00238F70(struct Str *s) {
    char *end;
    u32 len;

    if ((s->flags & 1) == 0) {
        struct ShortStr *small = (struct ShortStr *)s;

        end = small->text;
        len = (u8)small->len - 1;
        end += len;
        *end = 0;
        small->len = len;
    } else {
        len = s->len - 1;
        s->ptr[len] = 0;
        s->len = len;
    }
}

}
