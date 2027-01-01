// range: 0x1B19E0 0x1B1AA0
#include "common.h"

typedef struct {
    char data[0xED0];
} MsgData;

typedef struct {
    char data[0x14];
} TableEntry;

typedef struct {
    /* 0x000 */ TableEntry entries[128];
    /* 0xA00 */ s32 count;
} Table;

extern Table *D_003E0688;           /* table being filled */
extern char D_003A1DE0[];           /* command table */

void *func_00131188(void *dst, s32 value, u32 size); /* memset */
void *func_00166130(MsgData *);
s32 func_00166270(MsgData *, char *);
void func_001661A0(MsgData *, s32, s32);
void func_00166420(MsgData *);

/* Clear the table, then run the script that fills it. */
void func_001B19E0(Table *table, s32 enabled, s32 text, s32 size) {
    MsgData msg;
    s32 i;

    func_00166130(&msg);
    for (i = 0; i < 128; i++) {
        func_00131188(&table->entries[i], 0, sizeof(TableEntry));
    }
    table->count = 0;
    if (enabled == 0) {
        return;
    }
    D_003E0688 = table;
    func_00166270(&msg, D_003A1DE0);
    func_001661A0(&msg, text, size);
    func_00166420(&msg);
}
