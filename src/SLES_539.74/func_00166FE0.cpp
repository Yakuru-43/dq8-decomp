// range: 0x166FE0 0x167020
// flags: -Cpp_exceptions off
#include "common.h"

/* Built without C++ exceptions: only then does CW turn the virtual calls
 * into frameless `jr $t9` tail calls (see func_00167060.cpp). */
extern "C" {

void func_0013B7D0(void *, void *, void *);         /* extern */

struct Object {
    u128 q_00[5];                   /* 0x00 */
    u128 q_50;                      /* 0x50 */
    u128 q_60;                      /* 0x60 */
    u8 pad70[0xC0 - 0x70];          /* 0x70 */
    virtual s32 v0();
    virtual s32 v1();
    virtual s32 v2();
    virtual s32 v3();
    virtual s32 v4();
    virtual s32 v5();
    virtual s32 v6();
    virtual s32 v7();
    virtual s32 v8();
    virtual s32 v9();
    virtual s32 v10();
    virtual s32 v11();
    virtual s32 v12();
    virtual s32 v13();
    virtual s32 v14();
    virtual s32 v15();
    virtual s32 v16();
    virtual s32 v17();
    virtual s32 v18();
    virtual s32 v19();
    virtual s32 v20();
    virtual s32 v21();
    virtual s32 v22();
    virtual s32 v23();
    virtual s32 v24();
    virtual s32 v25();
    virtual s32 v26();
    virtual s32 v27();
    virtual s32 v28();
    virtual s32 v29();
    virtual s32 v30();
    virtual s32 v31();
    virtual s32 v32();
    virtual s32 v33();
    virtual s32 v34();
    virtual s32 v35();
    virtual s32 v36();
    virtual s32 v37();              /* vtable slot 0x9C */
    virtual s32 v38();              /* vtable slot 0xA0 */
};

s32 func_00166FE0(Object *obj) {
    return obj->v38();
}

s32 func_00166FF0(Object *obj) {
    return obj->v37();
}

void func_00167000(Object *obj, void *out) {
    func_0013B7D0(out, &obj->q_50, &obj->q_60);
}

}
