// range: 0x1E9140 0x1E91D0
#include "common.h"

typedef struct {
    u8 unk0[0xC];
    u8 table[4];                    /* 0xC */
} Work;

void *func_00161E80(void *archive, s32 name, s32 *size);
void func_0021F400(void *table);
void func_0021E680(void *table, void *data, s32 size, s32 arg3);
s32 func_0021E840(void *table, void *archive, s32 arg2, s32 arg3);

/* Loads the table from a file of the archive; 0 when the file is missing. */
s32 func_001E9140(Work *work, void *archive, s32 name, s32 arg3) {
    s32 size;
    void *data = func_00161E80(archive, name, &size);

    if (data == NULL) {
        return 0;
    }
    func_0021F400(work->table);
    func_0021E680(work->table, data, size, arg3);
    return func_0021E840(work->table, archive, arg3, 1);
}
