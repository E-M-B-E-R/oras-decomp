// file: src/main/unsorted/sub_004F08F8__0x004F08F8.cpp
// Class names are from the game's type information; other type and field names are guesses.
#include "types.h"

//! 0x004F08F8 sub_004F08F8
struct Unk_Child { virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3(u32 value, u32 flag); };
struct Unk_System { u32 unk_0[2]; Unk_Child* m_child; };
static void Call(Unk_Child* child, u32 value, u32 flag) {
    if (child != 0) {
        child->vf3(value, flag);
    }
}
extern "C" void sub_004F08F8(Unk_System* self, u32 a1, u32 value) {
    Call(self->m_child, value, 0);
}
