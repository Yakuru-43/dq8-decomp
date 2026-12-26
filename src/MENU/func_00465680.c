// range: 0x465680 0x4656E0
#include "common.h"

extern char D_00478F18[];

void *func_201CD0(void);
void func_37AD10(void);
void *func_370FA0(void *arg0, char *name);
s32 func_3715B0(void *arg0);
s32 *func_3715C0(void *arg0);

/* End of the named entry's word table, or null when there is no such entry. */
s32 *func_00465680(void) {
    void *archive = func_201CD0();
    void *entry;
    s32 *words;

    func_37AD10();
    entry = func_370FA0(archive, D_00478F18);
    if (entry == NULL) {
        return NULL;
    }
    words = func_3715C0(entry);
    return words + func_3715B0(entry);
}
