// range: 0x462CF0 0x462D60
#include "common.h"

typedef struct {
    s16 active;
    char pad2[2];
    f32 rate;
    char pad8[0x38];
} Record;

extern Record *D_003E1B6C; /* 12 records */
extern const f32 D_003DF9A0 __attribute__((section(".sdata")));

/* Advance the 0..1 rate of every active record. */
void func_00462CF0(void) {
    Record *record = D_003E1B6C;
    s32 i;

    if (record != NULL) {
        for (i = 0; i < 12; i++, record++) {
            if (record->active != 0) {
                record->rate += D_003DF9A0;
                if (1.0f < record->rate) {
                    record->rate = 1.0f;
                }
            }
        }
    }
}
