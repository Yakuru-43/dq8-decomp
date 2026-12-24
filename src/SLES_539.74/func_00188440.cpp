// range: 0x188440 0x188480
#include "common.h"

extern "C" {

extern s32 D_003E04AC;
extern s16 D_0040F8EC __attribute__((section(".data")));

inline bool IsActive(void) { return D_003E04AC == 1; }
inline bool HasCount(void) { return D_0040F8EC > 0; }

s32 func_00188440(void) {
    if (IsActive() != false || HasCount() != false) {
        return 1;
    }
    return 0;
}

}
