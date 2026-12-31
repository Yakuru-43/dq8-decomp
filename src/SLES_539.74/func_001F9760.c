// range: 0x1F9760 0x1F97F0
#include "common.h"

typedef struct Widget {
    u8 pad0[0x78];
    s32 flags;
} Widget;

typedef struct WidgetNode {
    struct WidgetNode *next;
    struct WidgetNode *prev;
    u8 pad8[8];
    Widget *widget;
} WidgetNode;

typedef struct WidgetList {
    u8 pad0[0x94];
    WidgetNode *head;
    u8 pad98[4];
    s32 active;
} WidgetList;

/* Append a widget node at the end of the list. */
void func_001F9760(WidgetList *list, WidgetNode *node) {
    WidgetNode *last;

    if (node == NULL || node->widget == NULL) {
        return;
    }
    if (node->widget != NULL && (node->widget->flags & 4)) {
        list->active = 1;
    }
    last = list->head;
    if (last != NULL) {
        while (last != NULL) {
            if (last->next == NULL) {
                break;
            }
            last = last->next;
        }
        last->next = node;
        if (node != NULL) {
            node->prev = last;
        }
    } else {
        list->head = node;
    }
}
