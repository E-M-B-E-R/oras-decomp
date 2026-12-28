// file: src/main/unsorted/sub_0035DA68__0x0035DA68.cpp
// Class names are from the game's type information; other type and field names are guesses.
#include "types.h"

//! 0x0035DA68 sub_0035DA68
extern "C" void sub_0014EA9C(u32, u32, u32);
struct Unk_Pair { u32 a, b; };
struct Unk_Item { u8 unk_0[0x14]; Unk_Pair pair; };
struct Unk_Owner { u8 unk_0[0x25C]; Unk_Item** items; u32 count; };
extern "C" void sub_0035DA68(Unk_Owner* owner, u32 index, const Unk_Pair* pair) {
    if (index < owner->count) {
        Unk_Item* item = owner->items[index];
        if (item != 0) {
            item->pair = *pair;
            return;
        }
    }
    sub_0014EA9C(0, 0, 0);
}
