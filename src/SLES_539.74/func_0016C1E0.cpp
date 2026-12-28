// range: 0x16C1E0 0x16C260
#include "common.h"

extern "C" {

struct Entry {
    s32 state;                  /* 0x00 */
    s32 unk_04;
    char name[0x2C];            /* 0x08 */
    virtual void Reset();       /* vptr at 0x34, slot 0x8 */
    void *model;                /* 0x38 */
};

extern char *func_001340C0(char *dst, const char *src);     /* strcpy */

/* Resets the entry, then gives it a model and a name. */
s32 func_0016C1E0(Entry *entry, void *model, const char *name) {
    if (name != NULL && model != NULL) {
        entry->Reset();
        entry->state = 0;
        entry->model = model;
        func_001340C0(entry->name, name);
        entry->state |= 4;
        return 0;
    }
    return -1;
}

}
