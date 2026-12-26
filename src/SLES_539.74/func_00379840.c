// range: 0x379840 0x3798A0
#include "common.h"

typedef struct {
    s32 words[0x57];
} Work; /* 0x15C */

void func_00376460(Work *);
void func_00130FD0(Work *, Work *, s32); /* memcpy */
extern Work D_00458BB0;

void func_00379840(Work *arg0) {
    Work copy = *arg0;

    func_00376460(&D_00458BB0);
    func_00130FD0(&D_00458BB0, &copy, sizeof(Work));
}
