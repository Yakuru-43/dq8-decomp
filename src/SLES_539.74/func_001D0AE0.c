// range: 0x001D0AE0 0x001D0B90
#include "common.h"

typedef struct {
    /* 0x000 */ u8 unk_000[0x460];
    /* 0x460 */ s32 field_460;
} Character;

extern s32 D_00411D74 __attribute__((section(".data")));
extern void *D_003E0664;

extern u32 func_0016D5B0(void *scene, s32 index);   /* address of a Character, or 0 */
extern void func_00288020(Character *character, s32 index, s32 value);

static inline void EnableAll(Character *character) {
    s32 i;

    character->field_460 = 1;
    for (i = 0; i < 8; i++) {
        func_00288020(character, i, 1);
    }
}

/* Unless D_00411D74 asks to skip it once, set field 0x460 and the eight
 * func_00288020 entries of the scene's four characters. */
void func_001D0AE0(void) {
    s32 i;
    u32 character;

    if (D_00411D74 != 1) {
        for (i = 0; i < 4; i++) {
            if ((character = func_0016D5B0(D_003E0664, i)) != 0) {
                EnableAll((Character *)character);
            }
        }
    } else {
        D_00411D74 = 0;
    }
}
