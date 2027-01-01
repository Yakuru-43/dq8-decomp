// range: 0x279B00 0x279BB0
#include "common.h"

typedef struct Model {
    u8 unk0[0x1668];
    s32 motion; /* 0x1668 */
} Model;

typedef struct Scene {
    u8 unk0[0x334];
    Model *models[14]; /* 0x334 */
} Scene;

extern Scene *D_003E0D98;
extern u8 D_00415A40[];

extern void func_0021FD90(void *);
extern s32 func_0015F490(void);
extern void func_001419A0(s32, s32, f32);
extern s32 func_00220260(void *, Model *);
extern void func_00221F50(Model *);

/* Starts the first model's motion and refreshes every registered model. */
void func_00279B00(void) {
    s32 i;

    func_0021FD90(D_00415A40);
    func_001419A0(func_0015F490(), D_003E0D98->models[0]->motion, 1.0f);
    for (i = 0; i < 14; i++) {
        if (func_00220260(D_00415A40, D_003E0D98->models[i]) != 0) {
            func_00221F50(D_003E0D98->models[i]);
        }
    }
}
