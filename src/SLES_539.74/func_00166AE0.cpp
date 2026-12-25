// range: 0x166AE0 0x166B40
#include "common.h"

struct Unk166AE0 {
    char pad0[0x50];
    f32 q50[4];
    f32 q60[4];
    f32 unk70;
    char pad74[0xC];
    f32 mtx80[16];
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(f32 *, f32 *, f32);
};

extern "C" {

extern void func_0013C610(f32 *, f32 *, f32 *);

void func_00166AE0(Unk166AE0 *self) {
    f32 pos[4];
    f32 dir[4];

    func_0013C610(pos, self->mtx80, self->q60);
    func_0013C610(dir, self->mtx80, self->q50);
    self->vf6(pos, dir, self->unk70);
}

}
