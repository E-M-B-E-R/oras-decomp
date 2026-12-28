// file: src/main/unsorted/sub_004AC914__0x004AC914.cpp
// Type and field names are guesses; only the offsets are the game's.
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;

//! 0x004AC914 sub_004AC914
struct Unk_C { u8 pad_0[0x18]; void* m_item; };
struct Unk_B { u8 pad_0[0x10]; Unk_C* m_c; };
struct Unk_A { u8 pad_0[0x24]; Unk_B* m_b; };
struct Unk_Owner { u8 pad_0[0x78]; Unk_A* m_a; };
extern "C" void sub_00171334(void* item, void* owner);
static Unk_B* GetB(Unk_A* a) { return a != 0 ? a->m_b : 0; }
static Unk_C* GetC(Unk_B* b) { return b != 0 ? b->m_c : 0; }
static void* GetItem(Unk_C* c) { return c != 0 ? c->m_item : 0; }
extern "C" void* sub_004AC914(Unk_Owner* self) {
    void* item = GetItem(GetC(GetB(self->m_a)));
    if (item != 0) {
        sub_00171334(item, self->m_a);
    }
    return item;
}
