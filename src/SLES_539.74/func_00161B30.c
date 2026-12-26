// range: 0x00161B30 0x00161BA0
#include "common.h"

extern char *func_001340C0(char *, char *);
void func_00161BA0(char *path, char *dir, char *name);

/* Splits a path into directory, base name and extension. */
void func_00161B30(char *path, char *dir, char *name, char *ext) {
    s8 c;

    func_00161BA0(path, dir, name);
    while ((c = *name) != 0) {
        if (c == '.') {
            *name = 0;
            name++;
            break;
        }
        name++;
    }
    func_001340C0(ext, name);
}
