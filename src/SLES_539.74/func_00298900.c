// range: 0x298900 0x2989C0
#include "common.h"

typedef struct {
    s32 unk0;
    s32 unk4;
    s64 mask;    /* 0x8 */
    s32 unk10;
    char *name;  /* 0x14 */
} FlagName;

extern FlagName D_003A8280[];
extern char D_00421180[] __attribute__((section(".data")));
extern char D_003CBE70[];

char *func_00133CB8(char *dst, const char *src); /* strcat */

/* Builds the list of the names of the flags that are set, last one first. */
char *func_00298900(void *unused, s64 flags) {
    s32 i;

    D_00421180[0] = 0;
    for (i = 0x25; i >= 0; i--) {
        FlagName *entry = &D_003A8280[i];

        if (flags & entry->mask) {
            char *name = entry->name;

            if (name != NULL) {
                if (D_00421180[0] != 0) {
                    func_00133CB8(D_00421180, D_003CBE70);
                }
                func_00133CB8(D_00421180, name);
            }
        }
    }
    return D_00421180;
}
