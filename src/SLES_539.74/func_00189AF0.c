// range: 0x00189AF0 0x00189B90
#include "common.h"

typedef struct Game {
    u8 pad0[0x44BC];
    s32 unk44BC;
} Game;

s32 func_00192170(void);
s32 func_0018EA50(s32);
s32 func_003515A0(void);
char *func_00350EA0(void);
char *func_0016DF20(Game *, s32);
void func_00254A80(s32);

void func_00189AF0(Game *game) {
    if (func_0018EA50(func_00192170()) == 0 && func_00192170() != 0x179 && func_00192170() != 0x197) {
        if (func_003515A0() != 0) {
            func_00350EA0();
        } else {
            func_0016DF20(game, game->unk44BC);
        }
        return;
    }
    func_00254A80(0);
}
