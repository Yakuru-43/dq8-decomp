// range: 0x263ED0 0x263F50
#include "common.h"

extern char *D_003E0D08;

void func_002F5E40(char *, s32);
char *func_001FFC10(s32);
s32 func_00202590(void);
s32 func_001339E0(char *, char *, ...);
void func_002EA2A0(char *, s32);
void func_002E72C0(char *, char *);

/* fills the open window with message 0x5A, formatted with a number */
void func_00263ED0(void) {
    char text[0x100];
    char *window = D_003E0D08;

    if (window != 0) {
        func_002F5E40(window, 0);
        func_001339E0(text, func_001FFC10(0x5A), func_00202590());
        func_002EA2A0(window, -1);
        func_002E72C0(window, text);
    }
}
