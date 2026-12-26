// range: 0x151B40 0x151B90
#include "common.h"

typedef struct {
    s32 unk0;
    u8 pad4[0x100];
    char *table;
    u8 pad108[4];
    s32 count;
    s32 *ids;
} Model;

s32 func_00153920(char *, s32);

/* Looks up the entry of the model's first id, 0 when there is none. */
s32 func_00151B40(Model *model) {
    s32 id;

    if (model->count > 0) {
        id = model->ids[0];
        if (model->unk0 != 0) {
            return func_00153920(model->table, id);
        }
        return 0;
    }
    return 0;
}
