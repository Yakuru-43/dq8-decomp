// range: 0x189CB0 0x189D20
#include "common.h"

struct Vec4 {
    f32 x, y, z, w;
};

struct Object {
    u8 pad0[0xC0];                  /* 0x00 */
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void GetVector(Vec4 *out);  /* vtable slot 0xA4 */
};

struct Scene {
    u8 pad0[0x44B4];
    s32 current;                    /* 0x44B4 */
    u8 pad44B8[0x6A11 - 0x44B8];
    s8 active;                      /* 0x6A11 */
};

extern "C" {

extern Object *func_0016AF30(Scene *scene, s32 index);
extern void func_00349A80(void *, Vec4 *, s32);
extern void func_00348EB0(void *, Vec4 *);
extern char D_0040F2A0[] __attribute__((section(".data")));
extern char D_0040F2F0[] __attribute__((section(".data")));

void func_00189CB0(Scene *scene) {
    Vec4 vec;

    if (scene->active == 0) {
        return;
    }
    Object *obj = func_0016AF30(scene, scene->current);
    if (obj != NULL) {
        obj->GetVector(&vec);
    }
    func_00349A80(D_0040F2A0, &vec, 1);
    func_00348EB0(D_0040F2F0, &vec);
}

}
