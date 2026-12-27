// range: 0x25EA10 0x25EA80
#include "common.h"

typedef struct {
    char unk0[0x10];
    s32 unk10; /* 0x10 */
    char unk14[0xC];
    s32 unk20; /* 0x20 */
} Record;

extern void *func_001AF6F0(void);
extern Record *func_001AF440(void *table, s32 id);
extern char *func_001814D0(void);
extern s32 func_00308770(char *party, s32 arg1);

s32 func_0025EA10(char *arg0) {
    void *table;
    Record *record;
    s32 result;

    table = func_001AF6F0();
    if (table == NULL) {
        return -1;
    }
    record = func_001AF440(table, *(s32 *)(arg0 + 0x90));
    if (record == NULL) {
        return -1;
    }
    result = record->unk10;
    return func_00308770(func_001814D0() + 0x470, record->unk20) == 0 ? result : -1;
}
