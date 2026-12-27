// range: 0x197AB0 0x197B10
#include "common.h"

extern "C" {
struct Window {
    s16 x;
    s16 y;
    s16 textX;
    s16 margin;
    s16 unk8;
    s16 left;
    s16 right;

    s16 X() const { return x; }
    s16 TextX() const { return textX; }
    s16 Margin() const { return margin; }
    s16 Left() const { return left; }
};

extern Window D_0040FFE6;

void func_00197AB0(s16 x, s16 y) {
    D_0040FFE6.x = x;
    D_0040FFE6.y = y;
    D_0040FFE6.textX = D_0040FFE6.X();
    D_0040FFE6.margin = 10;
    D_0040FFE6.left = D_0040FFE6.TextX() + D_0040FFE6.Margin();
    D_0040FFE6.right = D_0040FFE6.Left() + 2;
}
}
