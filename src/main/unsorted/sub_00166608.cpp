// file: src/main/unsorted/sub_00166608__0x00166608.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets, values and calls are the game's.
//! 0x00166608 sub_00166608 set=fpreg
struct Unk_Node { Unk_Node* m_next; Unk_Node* m_prev; };
struct Unk_Owner { u32 unk_0; Unk_Node m_list; };
extern "C" bool sub_00174A88(void* name, void* key);
struct Unk_Iterator {
    Unk_Node* m_at;
    Unk_Iterator(Unk_Node* at) : m_at(at) {}
};
static inline Unk_Iterator End(Unk_Owner* self) { return Unk_Iterator(&self->m_list); }
static bool Differ(const Unk_Iterator& a, const Unk_Iterator& b) { return a.m_at != b.m_at; }
extern "C" void* sub_00166608(Unk_Owner* self, void* key) {
    for (Unk_Node* at = self->m_list.m_next; Differ(Unk_Iterator(at), End(self)); at = at->m_next) {
        if (sub_00174A88((u8*)at + 0x14, key)) {
            return (u8*)at - 4;
        }
    }
    return 0;
}
