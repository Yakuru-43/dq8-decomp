// range: 0x1949E0 0x194AA0
#include "common.h"

typedef struct Object Object;

extern s8 D_003E05BC;
extern s32 func_0016DE50(void *owner, Object **list, s32 max);
extern s32 func_001F7590(Object *object, void *key);

/* Find the object of `owner` that matches `key`; the first one when the search is off. */
Object *func_001949E0(void *owner, void *key)
{
    Object *list[28];
    s32 count;
    s32 i;

    if (owner == NULL || key == NULL) {
        return NULL;
    }
    count = func_0016DE50(owner, list, 28);
    if (D_003E05BC == 0) {
        return list[0];
    }
    for (i = 0; i < count; i++) {
        if (list[i] != NULL && func_001F7590(list[i], key) != 0) {
            return list[i];
        }
    }
    return NULL;
}
