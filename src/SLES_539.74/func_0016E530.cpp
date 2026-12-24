// range: 0x16E530 0x16E580
#include "common.h"

extern "C" {

struct Object {
    u8 pad0[0xC0];                  /* 0x00 */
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
    virtual void SetValue(f32 value);   /* vtable slot 0x74 */
    virtual f32 GetValue();             /* vtable slot 0x78 */
};

/* Adds an amount to the value behind the getter/setter pair. */
void func_0016E530(Object *obj, f32 amount) {
    obj->SetValue(amount + obj->GetValue());
}

}
