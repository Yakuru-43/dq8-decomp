// range: 0x2B0E60 0x2B0EB0
#include "common.h"

struct Entry {
    s16 count;
    s16 timer;
    s8 state;
    s8 unk5[3];
};

struct Work {
    char unk0[0x40];
    Entry entries[12];
};

extern "C" {

void func_002B0E60(Work *work) {
    s32 i;

    for (i = 0; i < 12; i++) {
        if ((work->entries[i].count > 0) != false) {
            work->entries[i].timer = 0xFF;
            work->entries[i].state = 0;
        }
    }
}

}
