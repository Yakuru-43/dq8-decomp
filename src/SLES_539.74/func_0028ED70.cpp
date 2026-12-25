// range: 0x28ED70 0x28ED90
// flags: -Cpp_exceptions off
#include "common.h"

extern "C" {

struct Vec3 {
    f32 x, y, z;
};

struct Camera {
    /* 0x00 */ u8 data[0xC0];
    /* 0xC0 vptr */
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54();
    virtual void v58();
    virtual void v5C();
    virtual void v60();
    virtual void v64();
    virtual void v68();
    virtual void v6C();
    virtual void v70();
    virtual void v74();
    virtual void v78();
    virtual void v7C();
    virtual void v80();
    virtual void SetTarget(f32 x, f32 y, f32 z);
};

void func_0028ED70(Camera *camera, Vec3 *pos) {
    camera->SetTarget(pos->x, pos->y, pos->z);
}

}
