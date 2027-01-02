// range: 0x152130 0x1521E0
#include "common.h"

typedef struct {
    s32 active;       /* 0x000 */
    u8 pad4[0x100];
    s32 table;        /* 0x104 */
    u8 pad108[4];
    s32 count;        /* 0x10C */
    s32 *ids;         /* 0x110 */
    u8 pad114[0x6C];
    f32 unk180[4];    /* 0x180 */
    f32 unk190[4];    /* 0x190 */
    f32 unk1A0[4];    /* 0x1A0 */
} Model;

char *func_00153920(s32, s32);
void func_0014AC00(char *, f32 *);
void func_0014ABC0(char *, f32 *);
void func_0014ABA0(char *, f32 *);

/* Copies the model's three vectors to every entry it lists; 0 when the model
 * has no list or is not active. */
s32 func_00152130(Model *model) {
    s32 i;
    char *entry;

    if (model->ids != NULL && model->active != 0) {
        for (i = 0; i < model->count; i++) {
            entry = func_00153920(model->table, model->ids[i]);
            if (entry != NULL) {
                func_0014AC00(entry, model->unk180);
                func_0014ABC0(entry, model->unk190);
                func_0014ABA0(entry, model->unk1A0);
            }
        }
        return 1;
    }
    return 0;
}
