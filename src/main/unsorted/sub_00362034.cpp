// file: src/main/unsorted/sub_00362034__0x00362034.cpp
// The same shape as 0x0010BE5C with other constants or offsets; type and field names are guesses.
#include "types.h"
//! 0x00362034 sub_00362034
struct Unk_Owner { u8 unk_0[0x38]; void* m_child; };
extern "C" void sub_00356324(void* child);
extern "C" void sub_003564D4(void* child);
extern "C" void sub_00362034(Unk_Owner* owner) {
    if (owner->m_child != 0) {
        sub_00356324(owner->m_child);
        sub_003564D4(owner->m_child);
    }
}
