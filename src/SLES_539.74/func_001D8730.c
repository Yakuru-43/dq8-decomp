// range: 0x1D8730 0x1D8790
#include "common.h"

typedef struct {
    /* 0x00 */ char unk0[0x84];
    /* 0x84 */ char stream[0x28];
    /* 0xAC */ char *data;
    /* 0xB0 */ s32 position; /* in quadwords */
    /* 0xB4 */ s32 unkB4;
    /* 0xB8 */ s32 size;
} Source;

extern char D_00414910[];
extern char D_004148B4[];
void *func_00130FD0(void *, const void *, u32);
void func_0014E030(void *);
void func_0014DF10(void *, void *, s32);

void func_001D8730(s32 unused, Source *src) {
    func_00130FD0(D_00414910, src, 0xDC);
    func_0014E030(src->stream);
    func_0014DF10(D_004148B4, src->data + src->position * 16, src->size);
}
