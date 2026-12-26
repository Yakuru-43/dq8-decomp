// range: 0x16D2B0 0x16D320
#include "common.h"

extern s32 func_00192170(void);
extern s32 func_0018F310(s32 id);

s32 func_0016D2B0(s32 slot) {
    if (0 <= slot && slot < 4) {
        switch (func_0018F310(func_00192170())) {
        case 1:
        case 2:
        case 3:
            return 1;
        }
    }
    return 0;
}
