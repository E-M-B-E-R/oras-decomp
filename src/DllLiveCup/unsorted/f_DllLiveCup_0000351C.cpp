// file: src/main/unsorted/_ZN21t_DllLiveCup_0000BDC8C1EP9Unk_Setup__DllLiveCup_0x0000351C.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
//! DllLiveCup:0x0000351C _ZN21t_DllLiveCup_0000BDC8C1EP9Unk_Setup set=fpreg
struct Unk_Setup { u32 unk_0; void* unk_4; };
class t_DllLiveCup_000004F8 {
public:
    t_DllLiveCup_000004F8();
    virtual ~t_DllLiveCup_000004F8();
    u8 pad_4[0x1c];
};
class t_DllLiveCup_00000508 {
public:
    t_DllLiveCup_00000508();
    u8 pad_0[0x18];
};
extern "C" void* f_DllLiveCup_000001E8(u32 id);
extern "C" void* f_DllLiveCup_00000500(void* parent, u32 id, u32 size, u32 a3, u32 a4);
extern "C" void* f_DllLiveCup_00000200(u32 size, void* heap);
class t_DllLiveCup_0000BB00 {
public:
    t_DllLiveCup_0000BB00(Unk_Setup* setup) : m_4(0), m_8(0), m_c(setup->unk_4) { m_setup = setup; m_2d = 0; m_2c = 0; }
    virtual ~t_DllLiveCup_0000BB00();
    void* operator new(unsigned int size, void* heap) { return f_DllLiveCup_00000200(size, heap); }
    void* m_4; void* m_8; void* m_c; t_DllLiveCup_00000508 m_heap; Unk_Setup* m_setup; u8 m_2c; u8 m_2d; u8 pad_2e[0x21a];
};
class t_DllLiveCup_0000BDC8 : public t_DllLiveCup_000004F8 {
public:
    t_DllLiveCup_0000BDC8(Unk_Setup* setup);
    virtual ~t_DllLiveCup_0000BDC8();
    void* m_heap;
    t_DllLiveCup_0000BB00* m_work;
    Unk_Setup* m_setup;
};
t_DllLiveCup_0000BDC8::t_DllLiveCup_0000BDC8(Unk_Setup* setup) : m_setup(setup) {
    m_heap = f_DllLiveCup_00000500(f_DllLiveCup_000001E8(0x16), 0x1BD, 0x800, 0, 0);
    m_work = new (m_heap) t_DllLiveCup_0000BB00(setup);
}
