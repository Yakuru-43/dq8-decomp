// range: 0x22BDD0 0x22BE70
#include "common.h"

typedef struct NameTable {
    char names[4][16];
} NameTable;

extern const char D_003A5F30[4][16];

s32 func_001F96E0(char *text, char *name);

/* Index of the name the text matches, 4 when none does. */
s32 func_0022BDD0(char *text) {
    NameTable table;
    s32 i;

    if (text == NULL) {
        return 0;
    }
    table = *(NameTable *)D_003A5F30;
    for (i = 0; i < 4; i++) {
        if (func_001F96E0(text, table.names[i]) != 0) {
            break;
        }
    }
    return i;
}
