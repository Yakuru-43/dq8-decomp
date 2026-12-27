// range: 0x281E50 0x281EC0
#include "common.h"

typedef struct {
    s32 words[3];
} String;

typedef struct {
    u8 pad0[0x18];
    s32 value; /* 0x18 */
} Node;

typedef struct {
    u8 pad0[0x24];
    s32 tree;   /* 0x24 */
    s32 header; /* 0x28: the map's end() */
} Owner;

void func_00238B40(String *str, const char *text);
void func_00273500(Node **it, s32 *tree, String *key);
void func_00107D30(String *str, s32 flags);

/* Looks a name up in the owner's map; *out is 0 when it is not there. */
void func_00281E50(s32 *out, Owner *owner, const char *name) {
    Node *node;
    String key;

    func_00238B40(&key, name);
    func_00273500(&node, &owner->tree, &key);
    func_00107D30(&key, -1);
    if (node == (Node *)&owner->header) {
        *out = 0;
    } else {
        *out = node->value;
    }
}
