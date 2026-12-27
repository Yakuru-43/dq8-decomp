// range: 0x271320 0x271380
#include "common.h"

typedef struct {
    u8 unk0[0xC];
    void *field_0C;
    void *field_10;
} Struct_00271380;

void func_0014DEC0(void *);
void func_00270330(Struct_00271380 *);

/* Releases both references taken by func_00271380. */
void func_00271320(Struct_00271380 *arg0) {
    func_00270330(arg0);
    if (arg0->field_0C != NULL) {
        func_0014DEC0(arg0->field_0C);
    }
    if (arg0->field_10 != NULL) {
        func_0014DEC0(arg0->field_10);
    }
    arg0->field_0C = NULL;
    arg0->field_10 = NULL;
}
