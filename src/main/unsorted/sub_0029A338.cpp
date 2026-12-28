// file: src/main/unsorted/_ZN10t_005DA0B8C1Et__0x0029A338.cpp
#include "types.h"
// Class, field and struct names are guesses.

//! 0x0029A338 _ZN10t_005DA0B8C1Et set=fpreg
extern "C" void* sub_0018490C(u32 size);
struct t_00178D7C {
    t_00178D7C(u32 value);
    virtual void vf0();
    u8 pad_4[0x1C];
    u16 m_20;
    u8 pad_22[0x22];
};
struct Unk_Registry { u8 pad_0[0xC]; void* m_C; };
extern "C" Unk_Registry* sub_001789EC();
extern "C" void _ZN2nn3nex17Unk_ProtocolTable12sub_001792BCEtPNS0_14ClientProtocolE(void* table, u32 id, void* protocol);
struct t_0029A338 {  // this same class, by its constructor's address
    t_0029A338(u16 id);
    static void* operator new(unsigned int size) throw() { return sub_0018490C(size); }
    u8 unk_0[0x44];
};
struct t_005DA0B8 : t_00178D7C {
    t_005DA0B8(u16 id);
    virtual void vf0();
};
t_005DA0B8::t_005DA0B8(u16 id) : t_00178D7C(1) {
    if (id != 0) {
        m_20 = id;
        t_0029A338* made = new t_0029A338(0);
        _ZN2nn3nex17Unk_ProtocolTable12sub_001792BCEtPNS0_14ClientProtocolE(sub_001789EC()->m_C, id, made);
    }
}
