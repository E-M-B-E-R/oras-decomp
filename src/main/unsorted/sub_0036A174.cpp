// file: src/main/unsorted/sub_0036A174__0x0036A174.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.

//! 0x0036A174 sub_0036A174
struct Unk_Factory { u32 unk_0; void* m_heap; };
struct Unk_Made { u8 pad_0[0x1C]; void* m_owner; };
extern "C" void* sub_001235A8(u32 size, void* heap);
extern "C" Unk_Made* sub_00344368(void* memory, void* arg);
extern "C" Unk_Made* sub_0036A174(Unk_Factory* self, void* arg) {
    Unk_Made* made = (Unk_Made*)sub_001235A8(0x130, self->m_heap);
    if (made != 0) {
        made = sub_00344368(made, arg);
    }
    made->m_owner = self;
    return made;
}
