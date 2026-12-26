// range: 0x103E00 0x103E50
// Wide twin of func_00103910 (uflow) over 4-byte entries: ask the virtual
// underflow (vtable +0x24) for more input; on EOF return -1, else return the
// halfword at the get pointer and step it.
#include "common.h"

extern "C" {

struct Entry {
    u16 value;
    u16 field_02;
};

struct Reader {
    virtual s32 v_0x08();
    virtual s32 v_0x0C();
    virtual s32 v_0x10();
    virtual s32 v_0x14();
    virtual s32 v_0x18();
    virtual s32 v_0x1C();
    virtual s32 v_0x20();
    virtual s32 v_0x24();
    Entry *gbump_post() { return gptr++; }
    /* 0x04 */ Entry *eback;
    /* 0x08 */ Entry *gptr;
};

static inline bool is_eof(s32 c) {
    return c == -1;
}

s32 func_00103E00(Reader *reader) {
    s32 c;

    if (is_eof(reader->v_0x24())) {
        c = -1;
    } else {
        c = reader->gbump_post()->value;
    }
    return c;
}

}
