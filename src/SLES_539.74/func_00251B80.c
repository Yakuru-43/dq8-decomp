// range: 0x251B80 0x251BE0
#include "common.h"

s32 DeleteSema(s32 sema_id);
void DebugPrintf(char *format, ...);
extern char D_003C8E80[] __attribute__((section(".data")));

/* deletes the semaphore if there is one and marks the id free */
void func_00251B80(volatile s32 *sema) { // thread-shared
    if (*sema > 0) {
        DebugPrintf(D_003C8E80, *sema);
        DeleteSema(*sema);
    }
    *sema = -1;
}
