// range: 0x238FE0 0x239030
// Appends one character to a string, through the six-argument splice worker
// (its flag byte is left uninitialised).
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

void func_00238FE0(struct Str *s, char c) {
    u8 flag[4];
    u32 len;

    if ((s->flags & 1) != 0) {
        len = s->len;
    } else {
        len = (u8)((struct ShortStr *)s)->len;
    }
    func_00107100(s, len, 0, &c, &c + 1, flag[0]);
}

}
