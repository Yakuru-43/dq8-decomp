// range: 0x238EC0 0x238F70
// Assigns one string to another: a plain copy when both are short, else through
// the six-argument splice worker (its flag byte is left uninitialised).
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

struct RawStr {
    f32 words[3];
};

extern struct Str *func_00107100(struct Str *, u32, u32, char *, char *, s8);

inline bool IsLong(struct Str *s) { return (s->flags & 1) != 0; }

struct Str *func_00238EC0(struct Str *s, struct Str *src) {
    bool isLong = IsLong(s);

    if (isLong || IsLong(src)) {
        u8 flag[4];
        char *text;
        u32 len;
        u32 oldLen;

        oldLen = isLong ? s->len : (u8)((struct ShortStr *)s)->len;
        if ((src->flags & 1) == 0) {
            text = ((struct ShortStr *)src)->text;
            len = (u8)((struct ShortStr *)src)->len;
        } else {
            text = src->ptr;
            len = src->len;
        }
        return func_00107100(s, 0, oldLen, text, text + len, flag[0]);
    }
    *(struct RawStr *)s = *(struct RawStr *)src;
    return s;
}

}
