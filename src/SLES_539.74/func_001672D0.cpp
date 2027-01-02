// range: 0x1672D0 0x167380
#include "common.h"

extern "C" {

union Vec4 {
    u128 q;
    f32 f[4];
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
    virtual void GetCenter(Vec4 *out); /* vtable slot 0x94 */
    virtual void GetPoint(Vec4 *out);  /* vtable slot 0x98 */
};

struct Unit : Object {
    u8 padC4[0xF0 - 0xC4];          /* 0xC4 */
    Vec4 point;                     /* 0xF0 */
};

void func_0010B060(f32 angle, f32 *out, f32 *in);
f32 func_0013BCA0(f32 angle);
void func_0013B7B0(Vec4 *out, Vec4 *a, Vec4 *b);
void func_0013B7D0(Vec4 *out, Vec4 *a, Vec4 *b);
void func_0013C5E0(Vec4 *out, f32 *mtx, Vec4 *in);
void func_0013D2B0(f32 *mtx);

/* Turns the unit's point around its center by an angle. */
void func_001672D0(Unit *unit, f32 angle) {
    Vec4 offset;
    Vec4 point;
    Vec4 center;
    f32 mtx[16];

    unit->GetCenter(&center);
    unit->GetPoint(&point);
    func_0013B7D0(&offset, &point, &center);
    func_0013D2B0(mtx);
    func_0010B060(func_0013BCA0(angle), mtx, mtx);
    func_0013C5E0(&offset, mtx, &offset);
    func_0013B7B0(&point, &center, &offset);
    unit->point = point;
}

}
