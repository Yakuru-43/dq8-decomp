// range: 0x1F9850 0x1F9900
#include "common.h"

typedef struct {
    u8 unk0[0x3C];
    u8 fader[0x30];                 /* 0x3C */
    char name[0x20];                /* 0x6C */
    s32 unk8C;
    s32 unk90;
    s32 unk94;
    s32 unk98;
    s32 unk9C;
    s32 unkA0;
    s32 unkA4;
    s32 unkA8;
    s32 unkAC;
    u128 unkB0;
    u128 unkC0;
    u128 unkD0;
    u128 unkE0;
    u128 unkF0;
    u128 unk100;
    s32 unk110;
    u8 unk114[0x10];
    s32 unk124;
    s32 unk128;
    s32 unk12C;
    s32 unk130;
    s32 unk134;
    s32 unk138;
    s32 unk13C;
    s32 unk140;
    s32 unk144;
    s32 unk148;
} Widget;

extern const u128 D_zero_w1;        /* stands for $vf0 = (0, 0, 0, 1) */

extern void func_001E9840(Widget *widget);
extern void func_001EA730(void *fader);
extern void func_001F2270(void *arg0);

/* Reset a widget. */
void func_001F9850(Widget *widget) {
    func_001E9840(widget);
    func_001EA730(widget->fader);
    widget->unk94 = 0;
    widget->name[0] = 0;
    widget->unk8C = 0;
    widget->unk90 = 0;
    widget->unk140 = 1;
    widget->unk98 = 0;
    func_001F2270(widget->unk114);
    widget->unk148 = 0;
    widget->unk110 = 0;
    widget->unk12C = 0;
    widget->unk128 = 0;
    widget->unk130 = -1;
    widget->unk134 = 0;
    widget->unk124 = 0;
    widget->unk13C = 0;
    widget->unkA8 = 0;
    widget->unkB0 = D_zero_w1;
    widget->unkC0 = D_zero_w1;
    widget->unkD0 = 0;
    widget->unkA0 = 0;
    widget->unkA4 = 0;
    widget->unkAC = 0;
    widget->unkE0 = D_zero_w1;
    widget->unkF0 = D_zero_w1;
    widget->unk100 = 0;
    widget->unk9C = 0;
    widget->unk138 = 0;
}
