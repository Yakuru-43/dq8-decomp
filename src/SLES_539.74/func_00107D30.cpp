// range: 0x107D30 0x107DA0
// String destructor: frees the heap buffer of a long string, then the string
// itself when the deleting flag is positive.
#include "common.h"

extern "C" {

extern void func_001007A0(void *);

struct Str {
    /* 0x00 */ u32 flags;
    /* 0x04 */ u32 len;
    /* 0x08 */ void *ptr;
};

inline s32 Str_IsLong(struct Str *s) {
    return s->flags & 1;
}

inline void Str_Free(struct Str *s) {
    if (Str_IsLong(s)) {
        func_001007A0(s->ptr);
    }
}

struct Str *func_00107D30(struct Str *s, s32 deleting) {
    if (s != NULL) {
        Str_Free(s);
        if ((s16)deleting > 0) {
            func_001007A0(s);
        }
    }
    return s;
}

}
