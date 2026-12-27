// range: 0x1F9620 0x1F9680
#include "common.h"

extern "C" {

struct Widget {
    u8 pad0[0x34];
    void *owner;
    s32 unk38;
    u8 pad3C[0x2C];

    virtual void v08();
    virtual void v0C();
    virtual void onAttach();
    virtual void onDetach();
};

struct WidgetNode {
    WidgetNode *next;
    u8 pad4[0xC];
    Widget *widget;
};

struct WidgetList {
    u8 pad0[0x94];
    WidgetNode *head;
};

void func_001F9620(WidgetList *list) {
    WidgetNode *node;
    Widget *widget;

    for (node = list->head; node != NULL; node = node->next) {
        widget = node->widget;
        if (widget != NULL) {
            widget->onDetach();
            widget->owner = NULL;
            widget->unk38 = 0;
        }
    }
}

}
