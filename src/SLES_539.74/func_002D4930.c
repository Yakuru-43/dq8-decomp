// range: 0x2D4930 0x2D49C0
#include "common.h"

typedef struct Entry {
    s32 id;
    char *object;
} Entry;

Entry *func_002D76A0();
void *func_00168160(void);
char *func_0016D5B0(void *, s32);
void func_001EA0A0(char *, s32, s32);

/* Passes a value to the object of an entry, looked up by id if it has none. */
void func_002D4930(s32 arg0, s32 arg1, s32 value) {
    Entry *entry = func_002D76A0();
    char *object;

    if (entry == NULL) {
        return;
    }
    if (entry->object != NULL) {
        func_001EA0A0(entry->object, value, 4);
    } else {
        object = func_0016D5B0(func_00168160(), entry->id);
        if (object != NULL) {
            func_001EA0A0(object, value, 4);
        }
    }
}
