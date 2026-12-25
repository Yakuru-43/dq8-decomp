// range: 0x00462B30 0x00462B80
#include "common.h"

/* 24 entries of 0x40 bytes, see func_00462AE0 */
typedef struct Unk3E1B50 Unk3E1B50;

extern Unk3E1B50 *D_003E1B50;

extern u32 func_0045F300(u32);
extern Unk3E1B50 *func_14E130(void *, s32);
extern void func_00462AE0(void);

void func_00462B30(void *pool) {
    D_003E1B50 = NULL;
    if (pool != NULL) {
        D_003E1B50 = func_14E130(pool, func_0045F300(24 * 0x40));
        func_00462AE0();
    }
}
