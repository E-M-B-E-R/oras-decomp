// file: src/main/unsorted/sub_002938E8__0x002938E8.cpp
// Class names known from the game are kept; every other name is a guess.
#include "types.h"
//! 0x002938E8 sub_002938E8
struct Unk_Core { u32 unk_0[3]; void* m_registry; };
extern "C" Unk_Core* sub_001789EC(void* self);
extern "C" void* sub_0024F820(void* registry, u16 id, u32 kind);
extern "C" void sub_002296DC(void* protocol, void* a1, void* a2);
extern "C" void sub_002938E8(void* self, u16 id, void* a2, void* a3) {
    void* protocol = sub_0024F820(sub_001789EC(self)->m_registry, id, 0);
    if (protocol != 0) {
        sub_002296DC(protocol, a2, a3);
    }
}
