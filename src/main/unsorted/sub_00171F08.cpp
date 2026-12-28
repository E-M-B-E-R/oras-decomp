// file: src/main/unsorted/sub_00171F08__0x00171F08.cpp
#include "types.h"
// All struct, field and helper names are guesses; only the offsets are the game's.
//! 0x00171F08 sub_00171F08
class Unk_main_vtable_005DAC48 {
public:
    Unk_main_vtable_005DAC48(void* criticalSection);
    virtual ~Unk_main_vtable_005DAC48() { sub_0017363C(); }
    void sub_0017363C();
    void* m_criticalSection;
    u8 unk_8;
};
struct Unk_00171F08 { u8 pad_0[0x94]; u32 m_94; };
u8* sub_00163F24();
static void Set(Unk_00171F08* object, u32 value) {
    Unk_main_vtable_005DAC48 lock(sub_00163F24() + 0x58);
    object->m_94 = value;
}
void sub_00171F08(Unk_00171F08* object) { Set(object, 0); }
