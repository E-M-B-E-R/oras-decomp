// file: src/main/unsorted/sub_0035D9C4__0x0035D9C4.cpp
// Type and field names below are guesses.
#include "types.h"

//! 0x0035D9C4 sub_0035D9C4
extern "C" void sub_0014EA9C(u32, u32, u32);
struct Unk_Item {
    u32 unk_0;
    f32 value;
    u8 unk_8[0x15];
    u8 done;
};
struct Unk_Owner {
    u8 unk_0[0x25C];
    Unk_Item** items;
    u32 count;
};
static void SetDone(Unk_Item* item, u8 done) {
    item->done = done;
}
static void SetValue(Unk_Item* item, f32 value) {
    item->value = value;
    SetDone(item, 0);
}
extern "C" void sub_0035D9C4(Unk_Owner* owner, u32 index, f32 value) {
    if (index < owner->count) {
        Unk_Item* item = owner->items[index];
        if (item != 0) {
            SetValue(item, value);
            return;
        }
    }
    sub_0014EA9C(0, 0, 0);
}
