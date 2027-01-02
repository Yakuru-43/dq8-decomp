// range: 0x22BE70 0x22BF20
#include "common.h"

typedef struct Entry {
    char unk0[0x32];
    s16 unk32;
} Entry;

extern char D_003C83F0[];
extern char D_003C8400[];
extern char D_003C8410[];
extern char D_003C8420[];

char *func_00168160(void);
char *func_0016DF20(char *game, s32 id);
char *func_001F6FF0(char *data, char *name);
Entry *func_001F96E0(char *text, char *name);
void func_0022DF70(void *table);

/* Clears a field of two named entries of the current data, then refreshes the table. */
void func_0022BE70(void *table) {
    char *game;
    char *data;
    char *group;
    Entry *entry;

    if ((game = func_00168160()) == NULL) {
        return;
    }
    data = func_0016DF20(game, *(s32 *)(game + 0x44BC));
    if (data == NULL) {
        return;
    }
    if ((group = func_001F6FF0(data, D_003C83F0)) == NULL) {
        return;
    }
    if ((entry = func_001F96E0(group, D_003C8400)) == NULL) {
        return;
    }
    entry->unk32 = 0;
    if ((group = func_001F6FF0(data, D_003C8410)) == NULL) {
        return;
    }
    if ((entry = func_001F96E0(group, D_003C8420)) == NULL) {
        return;
    }
    entry->unk32 = 0;
    func_0022DF70(table);
}
