// range: 0x38A7E0 0x38A810
#include "common.h"

struct Manager {
    u8 data[0x1C];
    virtual void update();
};

extern "C" {
extern Manager D_004593D0 __attribute__((section(".data")));

void func_0038A7E0(void) {
    Manager *manager = &D_004593D0;

    if (manager != NULL) {
        manager->update();
    }
}
}
