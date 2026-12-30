// range: 0x35C070 0x35C100
#include "common.h"

extern s8 func_0035DE00(char *);
extern char *func_00181420(void);
extern void func_002044B0(char *, s16, s16 *);
extern void func_0035CE50(char *);

s16 func_0035C070(char *arg0, s16 *arg1) {
    char *temp_v0;
    s32 delta;

    if (func_0035DE00(arg0) != 5) {
        delta = *arg1;
        *(s16 *)(arg0 + 0x88) += delta;
    } else {
        temp_v0 = func_00181420();
        if (temp_v0 == NULL) {
            return 0;
        }
        func_002044B0(temp_v0, *(s16 *)(arg0 + 0xC), arg1);
    }
    func_0035CE50(arg0);
    return *(s16 *)(arg0 + 0x88);
}
