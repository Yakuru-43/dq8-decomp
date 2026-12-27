// range: 0x151920 0x151990
#include "common.h"

typedef struct {
    u8 pad0[0x104];
    char *table;   /* 0x104 */
    u8 pad108[4];
    s32 count;     /* 0x10C */
    s32 *ids;      /* 0x110 */
} Model;

char *func_00153920(char *, s32);
void func_0014ACB0(char *);

/* Calls func_0014ACB0 on the table entry of each of the model's ids. */
void func_00151920(Model *model) {
    s32 i;
    char *entry;

    for (i = 0; i < model->count; i++) {
        entry = func_00153920(model->table, model->ids[i]);
        if (entry != NULL) {
            func_0014ACB0(entry);
        }
    }
}
