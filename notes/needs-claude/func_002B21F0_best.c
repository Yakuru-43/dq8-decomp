// range: 0x2B21F0 0x2B22A0
#include "common.h"

typedef struct {
    char names[10][0x20];
} NameTable;

extern char D_003CCA90[];                                  /* "Whiplash Whippers" */
extern char D_003CCAA8[];                                  /* "Belly Bruisers" */
extern void func_00131188(void *dst, s32 value, s32 size); /* memset */
extern u32 func_001341D8(char *str);                       /* strlen */
extern char *func_001340C0(char *dst, char *src);          /* strcpy */

static inline void CopyName(char *dst, char *src) {
    if (func_001341D8(src) >= 0x20) {
        src[0x1F] = 0;
    }
    func_001340C0(dst, src);
}

/* Clears the table and sets its first two names. */
void func_002B21F0(NameTable *table) {
    func_00131188(table, 0, sizeof(NameTable));
    CopyName(table->names[0], D_003CCA90);
    CopyName(table->names[1], D_003CCAA8);
}
