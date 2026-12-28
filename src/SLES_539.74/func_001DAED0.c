// range: 0x1DAED0 0x1DAF50
#include "common.h"

typedef struct {
    /* 0x00 */ s8 state;            /* -1 ends the table */
    /* 0x02 */ s16 id;              /* -1 once released */
    /* 0x04 */ u8 body[0x58];
} Entry;                            /* 0x5C */

extern Entry *D_003E0714;
void func_0014DF80(void *);

/* Release the table entry with the given id. */
void func_001DAED0(s32 id) {
    Entry *found = NULL;
    Entry *entry = D_003E0714;
    s32 i;

    for (i = 0; i < 0x20; i++, entry++) {
        if (entry->state == -1) {
            break;
        }
        if (entry->id == id) {
            found = entry;
            break;
        }
    }
    if (found != NULL) {
        found->id = -1;
        func_0014DF80(found->body);
    }
}
