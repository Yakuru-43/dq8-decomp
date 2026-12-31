// range: 0x003374A0 0x00337540
#include "common.h"

typedef struct {
    /* 0x00 */ void *manager;
} Owner;

extern char D_00421AD0[];
extern s32 func_0030B4B0(char *name);
extern char *func_00359CF0(char *table, s32 id);
extern char *func_003613E0(void *manager, char *key, char *data);
extern void func_00337540(Owner *owner, char *object, char *name);

/* Looks up the data called `name`, creates an object from it and registers it; NULL on failure. */
char *func_003374A0(Owner *owner, char *key, char *name) {
    char *data;
    char *object;

    if (key != NULL) {
        if (name == NULL) {
            return NULL;
        }
        data = func_00359CF0(D_00421AD0, func_0030B4B0(name));
        if (data == NULL) {
            return NULL;
        }
        object = func_003613E0(owner->manager, key, data);
        if (object == NULL) {
            return NULL;
        }
        func_00337540(owner, object, name);
        return object;
    }
    return NULL;
}
