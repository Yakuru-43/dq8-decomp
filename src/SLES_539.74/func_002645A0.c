// range: 0x2645A0 0x264630
#include "common.h"

#define WORK_COUNT 1

typedef struct {
    s32 data[12];
} Work;

extern s8 D_003E0D00;
extern Work D_0041E570[WORK_COUNT];

void *func_00130FD0(void *, const void *, u32); /* memcpy */

/* copies the work into the next slot of the ring */
void func_002645A0(Work work) {
    if (D_003E0D00 < 0) {
        D_003E0D00 = 0;
    }
    func_00130FD0(&D_0041E570[D_003E0D00], &work, sizeof(work));
    D_003E0D00++;
    if (D_003E0D00 >= WORK_COUNT) {
        D_003E0D00 = 0;
    }
}
