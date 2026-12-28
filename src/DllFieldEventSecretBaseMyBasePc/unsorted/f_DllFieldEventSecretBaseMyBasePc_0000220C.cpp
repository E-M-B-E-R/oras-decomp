// file: src/main/unsorted/f_DllFieldEventSecretBaseMyBasePc_0000220C__DllFieldEventSecretBaseMyBasePc_0x0000220C.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
//! DllFieldEventSecretBaseMyBasePc:0x0000220C f_DllFieldEventSecretBaseMyBasePc_0000220C
struct Unk_Event { u8 pad_0[0x78]; void* heap; };
extern "C" void* f_DllFieldEventSecretBaseMyBasePc_00000248(u32 size, void* heap);
struct Unk_Base {
    Unk_Base(Unk_Event* event) : m_event(event) {}
    virtual void vf0();
    Unk_Event* m_event;
};
struct t_DllFieldEventSecretBaseMyBasePc_0000741C : public Unk_Base {
    t_DllFieldEventSecretBaseMyBasePc_0000741C(Unk_Event* event) : Unk_Base(event), m_flag(0) {}
    static void* operator new(unsigned int size, void* heap) throw() { return f_DllFieldEventSecretBaseMyBasePc_00000248(size, heap); }
    virtual void vf0();
    u8 m_flag;
    u8 pad_9[3];
};
extern "C" void* f_DllFieldEventSecretBaseMyBasePc_0000220C(Unk_Event* event) {
    return new (event->heap) t_DllFieldEventSecretBaseMyBasePc_0000741C(event);
}
