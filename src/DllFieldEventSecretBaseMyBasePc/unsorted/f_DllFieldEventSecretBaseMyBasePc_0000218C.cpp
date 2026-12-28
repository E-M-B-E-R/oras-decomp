// file: src/main/unsorted/f_DllFieldEventSecretBaseMyBasePc_0000218C__DllFieldEventSecretBaseMyBasePc_0x0000218C.cpp
// Type and field names are guesses.
#include "types.h"
typedef unsigned long long u64;
struct Unk_Error { u32 unk_0[3]; };
struct Unk_Core { u8 pad_0[0x10]; void* calls; };
extern "C" {
void* f_DllFieldEventSecretBaseMyBasePc_00000248(u32 size, void* heap);
}

//! DllFieldEventSecretBaseMyBasePc:0x0000218C f_DllFieldEventSecretBaseMyBasePc_0000218C
struct Unk_Event { u8 pad_0[0x78]; void* heap; };
struct t_DllFieldEventSecretBaseMyBasePc_000073E4 {
    t_DllFieldEventSecretBaseMyBasePc_000073E4(Unk_Event* event) : m_event(event) {}
    static void* operator new(unsigned int size, void* heap) throw() { return f_DllFieldEventSecretBaseMyBasePc_00000248(size, heap); }
    virtual void vf0();
    Unk_Event* m_event;
    u8 pad_8[0x10];
};
extern "C" void* f_DllFieldEventSecretBaseMyBasePc_0000218C(Unk_Event* event) {
    return new (event->heap) t_DllFieldEventSecretBaseMyBasePc_000073E4(event);
}
