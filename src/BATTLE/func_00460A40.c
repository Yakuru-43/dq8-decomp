// range: 0x460A40 0x460A70
#include "common.h"

typedef struct {
    u8 active;
    u8 pad1[0x3F];
} Slot;

extern Slot D_00485020[4];

void func_00460A40(s32 index) {
    if (index >= 0 && index < 4) {
        D_00485020[index].active = 0;
    }
}
