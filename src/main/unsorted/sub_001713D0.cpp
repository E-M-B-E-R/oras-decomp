// file: src/main/unsorted/sub_001713D0__0x001713D0.cpp
// Class names are from the game's type information; the fields and all other names are guesses.
#include "types.h"

//! 0x001713D0 sub_001713D0
struct Unk_Core { u8 pad_0[0xC]; u8* m_scheduler; };
extern "C" Unk_Core* sub_0017F058();
struct Unk_main_vtable_005DAC48 {
    u32 m_parts[3];
    Unk_main_vtable_005DAC48(void* section);
    virtual ~Unk_main_vtable_005DAC48() { sub_0017363C(); }
    void sub_0017363C();
};
struct Unk_Object {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
extern "C" void sub_00171334(Unk_Object* self, void* next);
static inline u8* Scheduler() {
    Unk_Core* core = sub_0017F058();
    return core != 0 ? core->m_scheduler : 0;
}
extern "C" bool sub_001713D0(Unk_Object* self) {
    Unk_main_vtable_005DAC48 scope(Scheduler() + 0x58);
    self->vf5();
    sub_00171334(self, 0);
    return true;
}
