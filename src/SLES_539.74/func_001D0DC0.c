// range: 0x001D0DC0 0x001D0E70
#include "common.h"

typedef struct {
    u8 unk_00[0x80];
} Entry;

extern Entry D_00412D70[];
extern u8 D_00413070[];
extern u8 D_004121D0[];
extern u8 D_00412A90[];

extern void func_001D1D30(Entry *entry);
extern void func_001D1240(void *arg0);
extern s32 func_0037B3E0(void *arg0);
extern double func_00129FD8(double base, double exponent);   /* pow */
extern f32 func_0013B4B8(double value);                      /* double to float */
extern void func_00389A00(void *arg0, f32 value);

/* Update the four entries of D_00412D70, then pass the level of D_004121D0,
 * scaled down by 2^15, to func_00389A00. */
void func_001D0DC0(void) {
    s32 i;
    f32 level;

    for (i = 0; i < 4; i++) {
        func_001D1D30(&D_00412D70[i]);
    }
    func_001D1240(D_00413070);
    level = func_0037B3E0(D_004121D0);
    func_00389A00(D_00412A90, level / func_0013B4B8(func_00129FD8(2.0, 15.0)));
}
