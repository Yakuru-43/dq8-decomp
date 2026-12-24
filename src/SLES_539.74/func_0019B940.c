// range: 0x19B940 0x19B980
#include "common.h"

typedef struct Work19B940 {
    u8 pad0[0x224];
    char name[0x20];                /* 0x224 */
} Work19B940;

extern char *func_00166760(void);
extern char *func_001340C0(char *dst, char *src);
extern Work19B940 *D_003E0600;

s32 func_0019B940(void) {
    char *name = func_00166760();

    if (name != NULL) {
        func_001340C0(D_003E0600->name, name);
    }
    return 1;
}
