// range: 0x00181130 0x001811E0
#include "common.h"

typedef struct Element { /* 0x60 bytes */
    s128 vectors[6];
} Element;

typedef struct Slot { /* 0x1B0 bytes */
    s128 vectors[3];
    Element elements[3]; /* 0x30 */
    s128 rest[6];        /* 0x150 */
} Slot;

typedef struct SlotTable {
    s32 unk0;
    s32 current; /* 0x4 */
    s32 unk8[10];
    Slot main;      /* 0x30 */
    s32 unk1E0[4];
    Slot slots[20]; /* 0x1F0 */
} SlotTable;

void func_0022EBC0(Element *element);
void func_0022E940(Slot *slot);
void func_0022DF70(SlotTable *table);

SlotTable *func_00181130(SlotTable *table) {
    Slot *slot;
    Element *element;

    element = table->main.elements;
    do {
        func_0022EBC0(element);
        element++;
    } while (element < &table->main.elements[3]);
    func_0022E940(&table->main);

    slot = table->slots;
    do {
        element = slot->elements;
        do {
            func_0022EBC0(element);
            element++;
        } while (element < &slot->elements[3]);
        func_0022E940(slot);
        slot++;
    } while (slot < &table->slots[20]);

    table->current = 0;
    func_0022DF70(table);
    return table;
}
