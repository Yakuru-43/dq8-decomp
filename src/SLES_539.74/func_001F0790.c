// range: 0x1F0790 0x1F0810
#include "common.h"

typedef struct MsgObj {
    s32 data[6];
} MsgObj;

extern void *func_0014EB30(s32 size, void *heap);     /* operator new */
extern MsgObj *func_001F0890(MsgObj *obj);          /* constructor */
extern void func_001F0810(MsgObj *list, MsgObj *obj);

/* Allocates a message object on the given heap and appends it to the list. */
MsgObj *func_001F0790(MsgObj **head, void *heap) {
    MsgObj *obj;

    if (heap != NULL) {
        obj = func_0014EB30(sizeof(MsgObj), heap);
        if (obj != NULL) {
            obj = func_001F0890(obj);
        }
        if (obj == NULL) {
            return NULL;
        }
        if (*head == NULL) {
            *head = obj;
        } else {
            func_001F0810(*head, obj);
        }
        return obj;
    }
    return NULL;
}
