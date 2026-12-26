// range: 0x166CA0 0x166CE0
#include "common.h"

typedef struct {
    f32 x, y, z, w;
} Vec4;

typedef struct {
    Vec4 unk00;
    Vec4 axis[3];                   /* 0x10 */
} Object;

/* Copies three xyz vectors into the object, each w is kept. */
void func_00166CA0(Object *obj, Vec4 *src) {
    obj->axis[0].x = src[0].x;
    obj->axis[0].y = src[0].y;
    obj->axis[0].z = src[0].z;
    obj->axis[1].x = src[1].x;
    obj->axis[1].y = src[1].y;
    obj->axis[1].z = src[1].z;
    obj->axis[2].x = src[2].x;
    obj->axis[2].y = src[2].y;
    obj->axis[2].z = src[2].z;
}
