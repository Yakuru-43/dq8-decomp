// range: 0x150E80 0x150F30
#include "common.h"

typedef struct {
    u8 pad0[0x104];
    char *table;   /* 0x104 */
    u8 pad108[0x20];
    char *unk128;  /* 0x128 */
} Model;

s32 func_00153E80(char *, char *, f32, char *, f32, f32);
s32 func_00154350(char *, char *, char *, f32, f32, f32);

/* Applies the pair of names to both of the model's tables; nonzero when either
 * call was.  Does nothing when both names are missing. */
s32 func_00150E80(Model *model, char *arg1, char *arg2, f32 arg3, f32 arg4, f32 arg5) {
    s32 result;

    if (arg1 != NULL || arg2 != NULL) {
        result = func_00153E80(model->unk128, arg1, arg3, arg2, arg4, arg5);
        return result | func_00154350(model->table, arg1, arg2, arg3, arg4, arg5);
    }
    return 0;
}
