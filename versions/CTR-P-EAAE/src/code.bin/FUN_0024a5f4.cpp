#include "item.h"

extern int Item_GetID(Item_t * item);

bool FUN_0024a5f4(unsigned int * param1, Item_t * item)
{
    int id = Item_GetID(item);
    if (id < 0) return 0;

    uint i = (id >> 5);
    id &= 0x1f;
    if (i < 0xba)
    {
        param1[i] |= 1 << id;
        return 1;
    }
    return 0;
}