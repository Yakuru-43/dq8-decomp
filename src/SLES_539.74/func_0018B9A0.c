// range: 0x18B9A0 0x18BA60
#include "common.h"

extern s32 func_00192170(void);
extern s32 func_0018EA50(s32 map);
extern s32 func_003515A0(void);
extern char *func_00350EA0(void);
extern char *func_0016DF20(char *world, s32 id);
extern char *func_00254A80(s32 index);
extern s32 func_0016D6F0(char *world, s32 arg1, char *unit);

/* Run func_0016D6F0 on the unit that leads on the current map. */
void func_0018B9A0(char *world, s32 arg1)
{
    char *unit;

    if (func_0018EA50(func_00192170()) != 0 || func_00192170() == 0x179 || func_00192170() == 0x197) {
        unit = func_00254A80(0);
    } else if (func_003515A0() != 0) {
        unit = func_00350EA0();
    } else {
        unit = func_0016DF20(world, *(s32 *)(world + 0x44BC));
    }
    func_0016D6F0(world, arg1, unit);
}
