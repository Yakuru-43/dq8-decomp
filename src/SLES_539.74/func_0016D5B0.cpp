// range: 0x16D5B0 0x16D5F0
#include "common.h"

extern "C" {

struct Entry {
    s32 field_0;
    u8 pad4[0x34];
    s32 field_38;
};

Entry *func_0016B920(char *, s32);

s32 func_0016D5B0(char *arg0, s32 arg1) {
    Entry *entry = func_0016B920(arg0, arg1);

    if (entry == 0) {
        return 0;
    }
    if ((entry->field_0 == 0) != false) {
        return 0;
    }
    return entry->field_38;
}

}
