// range: 0x150F30 0x150FA0
#include "common.h"

typedef struct {
    u8 pad0[0x104];
    char *table;   /* 0x104 */
    u8 pad108[0x20];
    char *unk128;  /* 0x128 */
} Model;

s32 func_00154BB0(char *, char *, f32);
s32 func_00154C80(char *, char *, f32);

/* Applies arg1 to both of the model's tables; nonzero when either call was. */
s32 func_00150F30(Model *model, char *arg1, f32 arg2) {
    s32 result;

    if (arg1 != NULL) {
        result = func_00154BB0(model->unk128, arg1, arg2);
        return result | func_00154C80(model->table, arg1, arg2);
    }
    return 0;
}
