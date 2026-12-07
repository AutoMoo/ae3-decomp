#include "common.h"

typedef struct Item {
    u8 key[0x20];
    struct Item *next;
    s32 index;
    s32 id;
} Item;

typedef struct Owner {
    u8 *base;
    u8 pad[0x1C];
    u8 table[1];
} Owner;

Item *func_0036D6F4(void *table, Item *key);
s32 func_0036D610(void *table, Item *key, Item *value);
s32 func_0036D7C8(void *table, Item *key);
s32 func_00522398(Owner *owner, void *slot, Item *item, s32 id);

static inline s32 Contains(Item *it, Item *item) {
    do {
        if (it->id == item->id) {
            return 1;
        }
        it = it->next;
    } while (it != NULL);
    return 0;
}

s32 func_005222B4(Owner *owner, Item *item, u8 replace) {
    void *table = owner->table;
    Item *head = func_0036D6F4(table, item);
    Item *it;

    if (head != NULL) {
        it = head;
        do {
            if (it->id == item->id) {
                return 0;
            }
            it = it->next;
        } while (it != NULL);

        if (replace) {
            item->next = head;
            func_00522398(owner, owner->base + head->index * 16, item, item->id);
            item->index = head->index;
            func_0036D7C8(table, head);
            func_0036D610(table, item, item);
        } else {
            item->next = head->next;
            head->next = item;
        }
    } else {
        func_0036D610(table, item, item);
    }
    return 1;
}
