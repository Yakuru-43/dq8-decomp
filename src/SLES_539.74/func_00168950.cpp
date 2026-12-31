// range: 0x168950 0x1689F0
#include "common.h"

extern "C" {
extern char *D_003DF224 __attribute__((section(".data")));
extern char *D_003A1440[6];
void func_00168910(s32 index);
u32 func_00100330(char *path, char *image);

static inline bool IsFailed(u32 result) {
    return !(0 < result);
}

/* Loads overlay `index`, retrying until it succeeds; 1 for a bad index. */
s32 func_00168950(s32 index) {
    char *image = D_003DF224;
    char **path;
    u32 result;

    func_00168910(index);
    if (index >= 0 && index < 6) {
        path = &D_003A1440[index];
        result = func_00100330(*path, image);
        while (IsFailed(result)) {
            result = func_00100330(*path, image);
        }
        return 0;
    }
    return 1;
}
}
