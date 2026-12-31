// range: 0x1F96E0 0x1F9760
#include "common.h"

typedef struct Widget {
    u8 pad0[0x74];
    char *name;
} Widget;

typedef struct WidgetNode {
    struct WidgetNode *next;
    u8 pad4[0xC];
    Widget *widget;
} WidgetNode;

typedef struct WidgetList {
    u8 pad0[0x94];
    WidgetNode *head;
} WidgetList;

extern s32 func_00133F78(char *a, char *b); /* strcmp */

/* Find a widget of the list by name. */
Widget *func_001F96E0(WidgetList *list, char *name) {
    WidgetNode *node;
    Widget *widget;

    node = list->head;
    if (node != NULL && name != NULL) {
        while (node != NULL) {
            widget = node->widget;
            if (func_00133F78(name, widget->name) == 0) {
                return widget;
            }
            node = node->next;
        }
        return NULL;
    }
    return NULL;
}
