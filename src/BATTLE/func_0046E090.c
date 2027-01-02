// range: 0x46E090 0x46E140
#include "common.h"

typedef struct {
    /* 0x00 */ s32 id;
    /* 0x04 */ s32 name;
    /* 0x08 */ u8 pad8[0x5];
    /* 0x0D */ s8 used;
    /* 0x0E */ u8 padE[0x12];
} Entry;

typedef struct {
    /* 0x0000 */ u8 pad0[0x2A1C];
    /* 0x2A1C */ Entry entries[24];
} Table;

extern char D_004841F0[];
extern void func_1340C0(char *, char *);
extern s32 func_133F78(s32, char *);
extern void func_00467570(char *, char *);

static inline Entry *FindEntry(Table *table, char *name) {
    char buf[0x100];
    s32 i;

    func_1340C0(buf, name);
    for (i = 0; i < 24; i++) {
        if (table->entries[i].used != 0 && func_133F78(table->entries[i].name, buf) == 0) {
            return &table->entries[i];
        }
    }
    func_00467570(D_004841F0, name);
    return NULL;
}

s32 func_0046E090(Table *table, char *name) {
    Entry *entry = FindEntry(table, name);

    if (entry == NULL) {
        return -1;
    }
    return entry->id;
}
