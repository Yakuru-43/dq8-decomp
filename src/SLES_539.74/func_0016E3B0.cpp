// range: 0x16E3B0 0x16E410
#include "common.h"

struct Unk16E3B0 {
    char pad0[0xC0];
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35(f32 *out);
    virtual void vf36(f32 *out);
};

extern "C" {

extern f32 func_0013D340(f32 *, f32 *);

/* Distance between the two points on the ground plane (y ignored). */
f32 func_0016E3B0(Unk16E3B0 *self) {
    f32 to[4];
    f32 from[4];

    self->vf35(from);
    from[1] = 0.0f;
    self->vf36(to);
    to[1] = 0.0f;
    return func_0013D340(from, to);
}

}
