// range: 0x340460 0x340510
#include "common.h"

struct Entry {
    u8 unk0[0x13];
    u8 kind;
};

extern "C" {

s32 func_002B8330(u8);

inline u64 GetKindFlags(s32 kind) {
    u64 flags = 0;

    switch (kind) {
    case 0x27:
        flags = 0x600000;
        break;
    case 0x28:
        flags = 8;
        break;
    case 0x29:
        flags = 0x10;
        break;
    case 0x2A:
        flags = 0x18;
        break;
    case 0x43:
        flags = 0x40000;
        break;
    case 0x39:
        flags = 0x101D939E44;
        break;
    }
    return flags;
}

bool func_00340460(Entry *entry) {
    if ((func_002B8330(entry->kind) > 0) != false) {
        return true;
    }
    return (GetKindFlags(entry->kind) != 0) != false;
}

}
