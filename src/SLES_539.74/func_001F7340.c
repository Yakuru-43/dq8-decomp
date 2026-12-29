// range: 0x1F7340 0x1F73C0
#include "common.h"

typedef struct {
    /* 0x00 */ s32 active;
    /* 0x04 */ char pad_04[0xC];
    /* 0x10 */ u128 row[4];
    /* 0x50 */ char pad_50[0x70];
} Instance; /* 0xC0 */

typedef struct {
    /* 0x000 */ char pad_000[0x9E0];
    /* 0x9E0 */ s32 count;
    /* 0x9E4 */ char pad_9E4[0xC];
    /* 0x9F0 */ Instance instances[16];
} InstanceList;

/* Appends an instance with the given matrix. */
void func_001F7340(InstanceList *list, u128 *mtx) {
    s32 i;

    if (list->count >= 16) {
        return;
    }
    list->instances[list->count].active = 1;
    for (i = 0; i < 4; i++) {
        list->instances[list->count].row[i] = mtx[i];
    }
    list->count++;
}
