// range: 0x151E10 0x151EA0
#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    u8 pad8[0x20];
    s8 active;     /* 0x28 */
} Entry;

typedef struct {
    s32 loaded;
    s32 unk4;
    u8 pad8[0xFC];
    char *table;   /* 0x104 */
    u8 pad108[4];
    s32 count;     /* 0x10C */
    s32 *ids;      /* 0x110 */
} Model;

Entry *func_00153920(char *, s32);

/* Clears field 4 of the model and of each of its active table entries. */
void func_00151E10(Model *model) {
    s32 i;
    Entry *entry;

    model->unk4 = 0;
    if (model->ids != NULL) {
        if (model->loaded != 0) {
            for (i = 0; i < model->count; i++) {
                entry = func_00153920(model->table, model->ids[i]);
                if (entry != NULL) {
                    if (entry->active != 0) {
                        entry->unk4 = 0;
                    }
                }
            }
        }
    }
}
