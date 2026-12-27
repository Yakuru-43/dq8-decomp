// range: 0x2D4530 0x2D45A0
#include "common.h"

typedef struct List {
    s32 field_00;
    char *head;
} List;

char *func_002DDEF0(char *);
char *func_002DDF10(char *);
void func_002DE550(char *);
s32 func_002D3A50(List *);

void func_002D4530(List *list) {
    char *node = list->head;
    char *data;

    while (node != NULL) {
        data = func_002DDF10(node);
        if (data != NULL) {
            func_002DE550(data);
        }
        node = func_002DDEF0(node);
    }
    func_002D3A50(list);
}
