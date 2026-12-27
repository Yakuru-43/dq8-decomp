// range: 0x238D80 0x238DF0
// Replaces the whole contents of a string with a character range, through the
// six-argument splice worker (its iterator tag is never initialised).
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

struct CharIter {
    char *p;

    char *Base() const { return p; }
};

struct IterTag {
    char kind[1];
};

extern void func_00107100(struct Str *, u32, u32, char *, char *, IterTag);

inline void Splice(struct Str *s, u32 pos, u32 count, char *first, char *last, const IterTag &tag) {
    IterTag copy = tag;

    func_00107100(s, pos, count, first, last, copy);
}

void func_00238D80(struct Str *s, CharIter first, CharIter last) {
    IterTag tag;
    u32 len;

    if ((s->flags & 1) != 0) {
        len = s->len;
    } else {
        len = (u8)((struct ShortStr *)s)->len;
    }
    Splice(s, 0, len, first.Base(), last.Base(), tag);
}

}
