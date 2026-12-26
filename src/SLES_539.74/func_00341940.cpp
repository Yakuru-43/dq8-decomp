// range: 0x341940 0x341980
#include "common.h"

struct Record {
    u8 pad0[0x379];
    u8 field_379;
};

extern "C" {

extern M2C_UNK D_0042D940 __attribute__((section(".data")));
void func_00358A40(void *manager, Record *record);

void func_00341940(Record **slot) {
    if ((*slot != 0) == false) {
        return;
    }
    (*slot)->field_379 = 1;
    func_00358A40(&D_0042D940, *slot);
}

}  // extern "C"
