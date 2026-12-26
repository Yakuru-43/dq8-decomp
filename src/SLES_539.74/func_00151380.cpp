// range: 0x151380 0x1513C0
// Constructor: installs the static table at +0xE0 (stored through the twin
// struct; __vt__ has no alias yet), then makes the virtual reset call.
#include "common.h"

extern "C" {

extern void *D_003DD8A0[];

struct CmdBase {
    s32 data[56];              /* 0x00..0xDF: the vptr lands at +0xE0 */
    virtual s32 f0();          /* slot 0x8 */
    virtual s32 f1();          /* slot 0xC */
    virtual s32 f2();          /* slot 0x10, the one called here */
};

struct CmdBaseRaw {
    s32 data[56];
    void **vtbl;               /* 0xE0 */
};

CmdBase *func_00151380(CmdBase *obj) {
    ((CmdBaseRaw *)obj)->vtbl = D_003DD8A0;
    obj->f2();
    return obj;
}

}
