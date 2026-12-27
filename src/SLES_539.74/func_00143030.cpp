// range: 0x143030 0x1430A0
#include "common.h"

extern "C" {

typedef struct {
    f32 m[4][4];
} Matrix;

typedef struct {
    f32 x, y, z, w;
} Vec4;

struct Node {
    u8 pad_00[0xC0];
    virtual void vf08();
    virtual void vf0C();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
    virtual void vf1C();
    virtual void vf20();
    virtual void GetPosition(Vec4 *out);
    virtual void vf28();
    virtual void vf2C();
    virtual void vf30();
    virtual void vf34();
    virtual void vf38();
    virtual void GetMatrix(Matrix *out);
};

struct Shadow;

struct Owner {
    u8 pad_00[0xF20];
    Shadow *shadow;
};

void func_00156C40(Shadow *shadow, Matrix *matrix, Vec4 *position);

void func_00143030(Owner *owner, Node *node) {
    Matrix matrix;
    Vec4 position;

    node->GetMatrix(&matrix);
    node->GetPosition(&position);
    if (owner->shadow != NULL) {
        func_00156C40(owner->shadow, &matrix, &position);
    }
}

}
