// file: src/main/unsorted/f_DllFieldEventSecretBaseMyBasePc_00004684__DllFieldEventSecretBaseMyBasePc_0x00004684.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
//! DllFieldEventSecretBaseMyBasePc:0x00004684 f_DllFieldEventSecretBaseMyBasePc_00004684
struct Unk_Event { u8 pad_0[0x78]; void* heap; };
extern "C" void* f_DllFieldEventSecretBaseMyBasePc_00000248(u32 size, void* heap);
struct t_DllFieldEventSecretBaseMyBasePc_00007454 {
    t_DllFieldEventSecretBaseMyBasePc_00007454(Unk_Event* event) : m_event(event) {}
    static void* operator new(unsigned int size, void* heap) throw() { return f_DllFieldEventSecretBaseMyBasePc_00000248(size, heap); }
    virtual void vf0();
    Unk_Event* m_event;
    u8 pad_8[0xac];
};
extern "C" void* f_DllFieldEventSecretBaseMyBasePc_00004684(Unk_Event* event) {
    return new (event->heap) t_DllFieldEventSecretBaseMyBasePc_00007454(event);
}
