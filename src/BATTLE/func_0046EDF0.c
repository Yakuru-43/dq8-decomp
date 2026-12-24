// range: 0x46EDF0 0x46EE50
#include "common.h"

typedef struct {
    u8 used;
    char pad1[0x3];
    s32 unk4;
    char pad8[0x88];
    s32 unk90;
    s32 unk94;
    s8 unk98;
    char pad99[0x3];
    s32 unk9C;
    s32 unkA0;
    s32 unkA4;
    s32 unkA8;
    s32 unkAC;
    char padB0[0x4];
    s32 unkB4;
    s32 unkB8;
    s32 unkBC;
    char padC0[0x78];
    s32 unk138;
    s32 unk13C;
    s32 unk140;
    s32 unk144;
    s32 unk148;
} Entry;

void func_0046EDF0(Entry *entry) {
    entry->used = 0;
    entry->unk90 = 0;
    entry->unk94 = 0;
    entry->unkB4 = 0;
    entry->unkB8 = 0;
    entry->unkBC = 0;
    entry->unk98 = 1;
    entry->unk9C = 0;
    entry->unkA0 = 0;
    entry->unkA4 = 0;
    entry->unkA8 = 0;
    entry->unkAC = 0;
    entry->unk4 = -1;
    entry->unk13C = -1;
    entry->unk140 = 0;
    entry->unk144 = 0;
    entry->unk148 = 0;
    entry->unk138 = 0;
}
