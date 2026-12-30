// range: 0x151EA0 0x151F40
#include "common.h"

typedef struct {
    s32 loaded;
    u8 pad4[0x100];
    char *table;   /* 0x104 */
    u8 pad108[4];
    s32 count;     /* 0x10C */
    s32 *ids;      /* 0x110 */
} Model;

char *func_00153920(char *, s32);
void func_00149000(void *, char *);

/* Passes each of the model's table entries to func_00149000. */
void func_00151EA0(Model *model, void *target) {
    s32 i;
    char *entry;

    if (model->ids != NULL) {
        if (model->loaded != 0) {
            if (target != NULL) {
                for (i = 0; i < model->count; i++) {
                    entry = func_00153920(model->table, model->ids[i]);
                    if (entry != NULL) {
                        func_00149000(target, entry);
                    }
                }
            }
        }
    }
}
