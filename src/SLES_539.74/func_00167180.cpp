// range: 0x00167180 0x001671F0
#include "common.h"

extern "C" {

struct Vec4 {
    f32 x, y, z, w;
};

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
    virtual void *GetMat();             /* vtable slot 0x48 */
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
    virtual void GetMin(Vec4 *out);     /* vtable slot 0x94 */
    virtual void GetMax(Vec4 *out);     /* vtable slot 0x98 */
};

/* Moves the top corner to `height` above the bottom one. The result stays in
 * the local copy: the original never writes it back to the object. */
void func_00167180(Object *obj, f32 height) {
    Vec4 max;
    Vec4 min;

    obj->GetMin(&min);
    obj->GetMax(&max);
    obj->GetMat();
    max.y = min.y + height;
}

}
