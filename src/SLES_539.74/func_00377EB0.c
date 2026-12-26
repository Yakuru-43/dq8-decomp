// range: 0x377EB0 0x377F10
#include "common.h"

void func_00131188(s8 *, s32, s32); /* memset */
extern s8 D_00458A00 __attribute__((section(".data")));
extern s8 D_00458A40 __attribute__((section(".data")));
extern s8 D_00458A80 __attribute__((section(".data")));
extern s8 D_003E14CC;
extern s32 D_003E14D4;
extern s32 D_003E14D8;
extern s16 D_003E14DC;
extern s16 D_003E14DE;
extern s8 D_003E14E8;
extern s32 D_003E14EC;

void func_00377EB0(void) {
    D_003E14CC = 0;
    D_003E14D4 = 0;
    D_003E14D8 = 0;
    D_003E14DC = -1;
    D_003E14DE = -1;
    D_00458A00 = 0;
    D_00458A40 = 0;
    func_00131188(&D_00458A80, 0, 0xF0);
    D_003E14EC = 0;
    D_003E14E8 = 0;
}
