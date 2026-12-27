// range: 0x2CB200 0x2CB270
#include "common.h"

typedef struct Entry {
    s32 id;
    char unk4[0x1C];
    s32 active;
} Entry;

extern Entry *func_00359CF0(char *list, s32 id);
extern s32 func_002B08E0(char *table, s32 id);
extern char D_00421AD0[];
extern char D_0042EA80[];

/* Returns twice the value of entry `id`, 0 when it is missing or inactive. */
f32 func_002CB200(s32 id) {
    Entry *entry;

    entry = func_00359CF0(D_00421AD0, id);
    if (entry != NULL) {
        return 2.0f * (entry->active == 0 ? 0.0f : (f32)func_002B08E0(D_0042EA80, entry->id));
    }
    return 0.0f;
}
