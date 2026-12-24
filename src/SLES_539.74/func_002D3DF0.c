// range: 0x2D3DF0 0x2D3E40
#include "common.h"

typedef struct List {
    s32 field_00;
    char *head;
} List;

char *func_002DDEF0(char *);
s32 func_002DDF10(char *);

char *func_002D3DF0(List *list) {
    char *node = list->head;
    char *last = NULL;

    while (func_002DDF10(node) != 0) {
        last = node;
        node = func_002DDEF0(node);
    }
    return last;
}
