// range: 0x46CF30 0x46CF70
#include "common.h"

struct BattleObj {
    u8 pad0[0x5C];
    virtual void update(); /* slot 0x8 */
};

extern "C" {

void func_1D5CC0(BattleObj *);

void func_0046CF30(BattleObj *obj) {
    obj->update();
    func_1D5CC0(obj);
}

}
