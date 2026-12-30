// range: 0x151990 0x151A20
#include "common.h"

typedef struct {
    f32 x, y, z;
} Vec3;

typedef struct {
    u8 pad0[0x104];
    char *table;   /* 0x104 */
    u8 pad108[4];
    s32 count;     /* 0x10C */
    s32 *ids;      /* 0x110 */
    u8 pad114[0x8C];
    Vec3 position; /* 0x1A0 */
} Model;

u8 func_0014B030(Vec3 *, Vec3 *);
char *func_00153920(char *, s32);
void func_0014ACB0(char *);

/* Moves the model; when the position changed, refreshes each of its ids' entries. */
void func_00151990(Model *model, Vec3 *position) {
    s32 i;
    char *entry;

    if (func_0014B030(&model->position, position)) {
        model->position = *position;
        for (i = 0; i < model->count; i++) {
            entry = func_00153920(model->table, model->ids[i]);
            if (entry != NULL) {
                func_0014ACB0(entry);
            }
        }
    }
}
