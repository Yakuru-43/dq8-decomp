// range: 0x14C680 0x14C710
#include "common.h"

extern "C" {

struct Node {
    Node *next;
    s32 key;
    u8 pad8[4];
    s32 value; /* 0xC */
};

struct Body {
    u8 pad0[0x20];
    s32 field_20;
    u8 pad24[4];
    s32 field_28;
    s32 count; /* 0x2C */
    Node *head; /* 0x30 */
};

struct Handle {
    Body *body;
};

inline s32 GetField20(Handle *handle) {
    Body *body = handle->body;

    if ((body != 0) != false) {
        return body->field_20;
    }
    return 0;
}

inline s32 GetField28(Handle *handle) {
    Body *body = handle->body;

    if ((body != 0) != false) {
        return body->field_28;
    }
    return 0;
}

/* Value stored under `key`: keys 1 and 2 are fixed fields, the others are in the list. */
s32 func_0014C680(Handle *handle, s32 key) {
    Body *body = handle->body;
    Node *node;
    s32 i;

    if ((body != 0) == false) {
        return 0;
    }
    if (key == 1) {
        return GetField20(handle);
    }
    if (key == 2) {
        return GetField28(handle);
    }
    if (body->count == 0) {
        return 0;
    }
    node = body->head;
    for (i = 0; i < body->count; i++) {
        if (node->key == key) {
            return node->value;
        }
        node = node->next;
    }
    return 0;
}

}
