// range: 0x35BFE0 0x35C070
#include "common.h"

extern s8 func_0035DE00(char *);
extern char *func_00181420(void);
extern void func_00204430(char *, s16, s16 *);
extern void func_0035CBB0(char *);

s16 func_0035BFE0(char *arg0, s16 *arg1) {
    char *temp_v0;
    s32 delta;

    if (func_0035DE00(arg0) != 5) {
        delta = *arg1;
        *(s16 *)(arg0 + 0x84) += delta;
    } else {
        temp_v0 = func_00181420();
        if (temp_v0 == NULL) {
            return 0;
        }
        func_00204430(temp_v0, *(s16 *)(arg0 + 0xC), arg1);
    }
    func_0035CBB0(arg0);
    return *(s16 *)(arg0 + 0x84);
}
