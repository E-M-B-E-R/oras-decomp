// file: src/main/unsorted/sub_00363238__0x00363238.cpp
// Class names are from the game's type information; other type and field names are guesses.
#include "types.h"

//! 0x00363238 sub_00363238 set=fpreg
struct Unk_Slot { void* m_window; u32 unk_4; };
struct Unk_Slots { u8 pad_0[0x1C]; Unk_Slot* m_slots; };
extern "C" bool sub_0016B670(void* window, u32 id);
extern "C" void sub_0011DA9C(void* window, u32 id, u32 value);
static void Set(Unk_Slots* self, u32 index, u32 id, u32 value) {
    void* window = self->m_slots[index].m_window;
    if (!sub_0016B670(window, id)) {
        sub_0011DA9C(window, id, value);
    }
}
extern "C" void sub_00363238(Unk_Slots* self, u32 index, u32 id, u32 value) {
    Set(self, index, id, value);
}
