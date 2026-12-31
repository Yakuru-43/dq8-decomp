// range: 0x14CD80 0x14CE20
#include "common.h"

typedef struct {
    u8 pad_0[0xC];
    s32 count;     /* 0x0C */
    u8 pad_10[4];
    s32 stride;    /* 0x14 */
    char *table;   /* 0x18 */
} NameTable;

s32 func_0014CE20(char *arg0, char *arg1);

/* Finds the table entry whose name matches, or NULL. */
char *func_0014CD80(NameTable **handle, char *name) {
    NameTable *desc = *handle;
    char *entry;
    s32 count;
    s32 i;

    if (desc == NULL) {
        return NULL;
    }
    entry = desc->table;
    count = desc != NULL ? desc->count : 0;
    for (i = 0; i < count; i++) {
        if (func_0014CE20(name, *(char **)entry) != 0) {
            return entry;
        }
        entry += (*handle)->stride;
    }
    return NULL;
}
