// file: src/main/unsorted/f_DllFieldEventSecretBaseMyBasePc_00002158__DllFieldEventSecretBaseMyBasePc_0x00002158.cpp
// Type and field names are guesses; only the offsets are the game's.
#include "types.h"
typedef long long s64;
typedef unsigned long long u64;

//! DllFieldEventSecretBaseMyBasePc:0x00002158 f_DllFieldEventSecretBaseMyBasePc_00002158
struct Unk_Event { u8 pad_0[0x78]; void* heap; };
extern "C" void* f_DllFieldEventSecretBaseMyBasePc_00000248(u32 size, void* heap);
struct Unk_Base {
    Unk_Base(Unk_Event* event) : m_event(event) {}
    virtual void vf0();
    Unk_Event* m_event;
};
struct t_DllFieldEventSecretBaseMyBasePc_000073C8 : public Unk_Base {
    t_DllFieldEventSecretBaseMyBasePc_000073C8(Unk_Event* event) : Unk_Base(event), m_flag(0) {}
    static void* operator new(unsigned int size, void* heap) throw() { return f_DllFieldEventSecretBaseMyBasePc_00000248(size, heap); }
    virtual void vf0();
    u8 m_flag;
    u8 pad_9[7];
};
extern "C" void* f_DllFieldEventSecretBaseMyBasePc_00002158(Unk_Event* event) {
    return new (event->heap) t_DllFieldEventSecretBaseMyBasePc_000073C8(event);
}
