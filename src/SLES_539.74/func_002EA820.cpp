// range: 0x2EA820 0x2EA8D0
#include "common.h"

extern "C" {

struct MessageEntry {
    u16 id;
    u16 length;
};

struct MessageData {
    u16 unk_00;
    MessageEntry entries[1]; /* the texts follow the entries */
};

struct MessageTable {
    s16 count;
    MessageData data;
};

struct MessageOwner {
    u8 pad_0000[0x1F14];
    /* 0x1F14 */ MessageTable *table;
};

inline u16 *FindMessage(MessageTable *table, s32 id) {
    MessageData *data;
    s32 count;
    s32 offset;
    s32 i;

    if (table == NULL) {
        return NULL;
    }
    count = table->count;
    data = &table->data;
    offset = count;
    for (i = 0; i < count; i++) {
        offset += data->entries[i].length;
        if (id == data->entries[i].id) {
            return (u16 *)data + offset;
        }
    }
    return NULL;
}

/* Whether the message has a code 0x19 before its end marker. */
s32 func_002EA820(MessageOwner *owner, s32 id) {
    u16 *text;
    s32 i;

    if (id < 0) {
        return 0;
    }
    text = FindMessage(owner->table, id);
    if (text == NULL) {
        return 0;
    }
    for (i = 0; i < 0x22; i++) {
        if (text[i] == 0xFF01) {
            break;
        }
        if (text[i] == 0x19) {
            return 1;
        }
    }
    return 0;
}

}
