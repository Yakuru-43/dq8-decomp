// range: 0x16DF20 0x16DF60
#include "common.h"

extern "C" {

struct Entry {
    s32 field_0;
    u8 pad4[0x34];
    s32 field_38;
};

Entry *func_0016B8E0(char *, s32);

s32 func_0016DF20(char *arg0, s32 arg1) {
    Entry *entry = func_0016B8E0(arg0, arg1);

    if (entry == 0) {
        return 0;
    }
    if ((entry->field_0 == 0) != false) {
        return 0;
    }
    return entry->field_38;
}

}
