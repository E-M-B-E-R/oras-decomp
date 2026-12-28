// file: src/main/unsorted/sub_002932A4__0x002932A4.cpp
// The same code as 0x00293218, for other callees and data; type and field names are guesses.
#include "types.h"
//! 0x002932A4 sub_002932A4
struct Unk_Core { u8 pad_0[0xC]; u8* m_scheduler; void* m_transport; };
struct Unk_Message { u8 pad_0[0x78]; u32 m_owner; };
extern "C" Unk_Core* sub_0017F058();
extern "C" void sub_0017ECCC(void* transport, Unk_Message* message, u32 owner);
struct Unk_main_vtable_005DAC48 {
    u32 m_parts[3];
    Unk_main_vtable_005DAC48(void* section);
    virtual ~Unk_main_vtable_005DAC48() { sub_0017363C(); }
    void sub_0017363C();
};
static inline u8* Scheduler() {
    Unk_Core* core = sub_0017F058();
    return core != 0 ? core->m_scheduler : 0;
}
extern "C" void sub_002932A4(void* self, Unk_Message* message) {
    Unk_main_vtable_005DAC48 scope(Scheduler() + 0x58);
    sub_0017ECCC(sub_0017F058()->m_transport, message, message->m_owner);
}
