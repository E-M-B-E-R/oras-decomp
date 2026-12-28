// file: src/main/unsorted/sub_0018F378__0x0018F378.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.

//! 0x0018F378 sub_0018F378
struct Unk_Object { u8 pad_0[0x90]; u8 m_state; u8 pad_91[0x9F]; u8 m_130; u8 pad_131[3]; u8 m_134; u8 pad_135[0x6F]; void* m_1A4; };
extern "C" void sub_00190F4C(void* object, bool on);
extern "C" void sub_0018F378(Unk_Object* object) {
    if (object->m_state != 4) {
        if (object->m_1A4 && !object->m_134) {
            sub_00190F4C(object->m_1A4, true);
        }
        object->m_state = 4;
    }
    object->m_130 = 0;
}
