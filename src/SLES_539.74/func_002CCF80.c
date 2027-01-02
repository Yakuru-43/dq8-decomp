// range: 0x2CCF80 0x2CD030
#include "common.h"

typedef struct PartNames {
    char *names[6];
} PartNames;

extern char *D_003AADC0[6];
void func_00286B30(void *, char *);
void func_00286BE0(void *, char *);

/* Calls func_00286BE0 on the selected one of six parts, func_00286B30 on the others. */
void func_002CCF80(void *model, s32 selected) {
    PartNames parts;
    s32 i;

    if (model != NULL) {
        parts = *(PartNames *)D_003AADC0;
        for (i = 0; i < 6; i++) {
            if (i == selected) {
                func_00286BE0(model, parts.names[i]);
            } else {
                func_00286B30(model, parts.names[i]);
            }
        }
    }
}
