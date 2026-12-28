// file: src/main/unsorted/sub_00293218__0x00293218.cpp
#include "types.h"
// All struct and member names are guesses.
typedef long long s64;
typedef unsigned long long u64;

//! 0x00293218 sub_00293218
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
extern "C" void sub_00293218(void* self, Unk_Message* message) {
    Unk_main_vtable_005DAC48 scope(Scheduler() + 0x58);
    sub_0017ECCC(sub_0017F058()->m_transport, message, message->m_owner);
}
