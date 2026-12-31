// range: 0x2D40D0 0x2D4150
#include "common.h"

typedef struct List {
    s32 field_00;
    char *head;
} List;

char *func_002DDEF0(char *);
s32 *func_002DDF10(char *);
s32 func_002D3EC0(s32 *, s32);

char *func_002D40D0(List *list, s32 id) {
    char *node;
    s32 *item;

    if (id == 0) {
        return NULL;
    }
    node = list->head;
    while (node != NULL) {
        item = func_002DDF10(node);
        if (item == NULL) {
            break;
        }
        if (func_002D3EC0(item, id) != 0) {
            return node;
        }
        node = func_002DDEF0(node);
    }
    return NULL;
}
