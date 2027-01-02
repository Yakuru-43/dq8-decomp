// range: 0x186070 0x186130
#include "common.h"

typedef struct {
    char unk0[0x2478];
    u8 changed;
    char unk2479[0x2490 - 0x2479];
} Slot;                                     /* 0x2490 */

extern s16 D_003E04DC;
extern s16 D_003E04E0;
extern s32 D_003E04E4;
extern u8 D_003E0510;
extern Slot *D_003E0438;
extern s16 D_003E043C;
extern s8 D_0040FA10 __attribute__((section(".data")));
extern s8 D_0040FA11 __attribute__((section(".data")));
extern char D_0040FA12[];
extern f32 D_0040FA34 __attribute__((section(".data")));
extern s32 D_0040FA38 __attribute__((section(".data")));
extern char *func_0016D5B0(char *world, s32 id);
extern char *func_00288AB0(char *object);
extern f32 func_00288A90(char *object);
extern char *func_001340C0(char *dst, char *src);

/* Record the current unit's motion name and time, and flag its slot. */
void func_00186070(char *world)
{
    char *unit;
    Slot *slot;

    if (D_003E04DC == 0) {
        return;
    }
    D_003E0510 = 1;
    unit = func_0016D5B0(world, *(s32 *)(world + 0x44B0));
    D_0040FA10 = D_003E04E0;
    D_0040FA11 = D_003E04DC;
    D_0040FA38 = D_003E04E4;
    func_001340C0(D_0040FA12, func_00288AB0(unit));
    D_0040FA34 = func_00288A90(unit);
    slot = &D_003E0438[D_003E043C];
    if (slot != NULL) {
        slot->changed = 1;
    }
}
