// range: 0x15E860 0x15E8A0
#include "common.h"

extern "C" {

struct Unit {
    u8 pad0[0xB0];
    u128 q_B0;                      /* 0xB0 */
};

struct World {
    u8 pad0[0xF20];
    Unit *current;                  /* 0xF20 */

    Unit *GetCurrent() { return current; }
};

extern World *D_003E0298;
void func_0013C610(void *, void *, void *);         /* extern */

inline Unit *GetCurrent(void) {
    if (D_003E0298 == 0) {
        return 0;
    }
    return D_003E0298->GetCurrent();
}

void func_0015E860(void *arg0, void *arg1) {
    func_0013C610(arg0, &GetCurrent()->q_B0, arg1);
}

}
