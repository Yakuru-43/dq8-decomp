// range: 0x2D50F0 0x2D5170
#include "common.h"

typedef struct Pos {
    s16 unk_00;
    s16 unk_02;
    s16 field_04;
    s16 field_06;
} Pos;

void *func_002D4150(s32, s32);
Pos *func_002DE350(void *);
Pos *func_002DE390(void *);
Pos *func_002DE450(void *);

void func_002D50F0(s32 arg0, s32 arg1, s16 value, s32 arg3) {
    void *part = func_002D4150(arg0, arg1);
    Pos *pos;

    if (part == NULL) {
        return;
    }
    pos = func_002DE450(part);
    if (pos != NULL) {
        pos->field_04 = value;
        return;
    }
    pos = func_002DE390(part);
    if (pos != NULL) {
        pos->field_04 = value;
        return;
    }
    pos = func_002DE350(part);
    if (pos != NULL) {
        pos->field_04 = value;
    }
}
