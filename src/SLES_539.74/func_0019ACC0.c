// range: 0x19ACC0 0x19AD30
#include "common.h"

typedef struct TexHeader {
    u8 data[0x70];
} TexHeader;

typedef struct Image {
    u8 pad0[0x50];
    void *pixels;
} Image;

typedef struct ImageOwner {
    u8 pad0[0x28];
    Image *image;
} ImageOwner;

void func_0015C030(TexHeader *header);
void *func_0015F490(void);
void func_00144F30(void *draw, TexHeader *header);
s32 func_00140F40(void *draw, TexHeader *header, void *dst);

void func_0019ACC0(ImageOwner *owner) {
    TexHeader header;
    void *draw;

    if (owner->image != NULL && owner->image->pixels != NULL) {
        func_0015C030(&header);
        draw = func_0015F490();
        func_00144F30(draw, &header);
        func_00140F40(draw, &header, owner->image->pixels);
    }
}
