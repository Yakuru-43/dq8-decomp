// range: 0x163BD0 0x163C00
#include "common.h"

typedef struct Entry {
    u32 name : 18;      /* offset in the string table */
    u32 rest : 14;
} Entry;

extern char *D_003E02E4;
extern s32 func_00163C00(char *, char *);

/* Compares two entries by name (sort callback). */
s32 func_00163BD0(Entry *a, Entry *b) {
    return func_00163C00(D_003E02E4 + a->name, D_003E02E4 + b->name);
}
