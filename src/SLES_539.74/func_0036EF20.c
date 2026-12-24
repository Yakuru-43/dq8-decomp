// range: 0x36EF20 0x36EF50
#include "common.h"

void func_0036F0F0(void *obj, char *name);
void *func_00162E80(char *name);

/* Build the object's name, then look it up in the table at D_003F27D0. */
void *func_0036EF20(void *obj) {
    char name[0x100];

    func_0036F0F0(obj, name);
    return func_00162E80(name);
}
