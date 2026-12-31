// range: 0x1AF010 0x1AF0A0
#include "common.h"

typedef struct {
    /* 0x0 */ s32 type;
    /* 0x4 */ s32 value;
} ScriptArg;

typedef struct {
    /* 0x00 */ char name[8];
    /* 0x08 */ char text[0x14];
} Entry;

extern Entry *D_003E06A0;
extern char D_003C4070[];

extern char *func_00166760(ScriptArg *arg);                   /* string argument */
extern char *func_00134750(char *dst, char *src, s32 size);   /* strncpy */
extern void DebugPrintf(char *format, ...);

/* Script command: set the current entry's name and text. */
s32 func_001AF010(ScriptArg *args) {
    char *name;
    char *text;
    Entry *entry;

    name = func_00166760(args++);
    text = func_00166760(args);
    entry = D_003E06A0;
    func_00134750(entry->name, name, sizeof(entry->name));
    entry->name[7] = 0;
    func_00134750(entry->text, text, sizeof(entry->text));
    entry->text[0x13] = 0;
    DebugPrintf(D_003C4070, entry->name, entry->text);
    return 1;
}
