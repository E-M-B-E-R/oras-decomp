// file: src/main/unsorted/_ZN22t_DllCommWait_00001128C1EPv__DllCommWait_0x0000085C.cpp
#include "types.h"
// Type, field and helper names are guesses; only the offsets are the game's.
//! DllCommWait:0x0000085C _ZN22t_DllCommWait_00001128C1EPv set=fpreg
class t_DllCommWait_000001E8 {
public:
    t_DllCommWait_000001E8();
    virtual ~t_DllCommWait_000001E8();
    u8 pad_4[0x1c];
};
class t_DllCommWait_000001F8 {
public:
    t_DllCommWait_000001F8();
    u8 pad_0[0x18];
};
extern "C" void* f_DllCommWait_00000190(u32 id);
extern "C" void* f_DllCommWait_000001F0(void* parent, u32 id, u32 size, u32 a3, u32 a4);
extern "C" void* f_DllCommWait_000001A0(u32 size, void* heap);
class t_DllCommWait_00001118 {
public:
    t_DllCommWait_00001118(void* setup) { m_4 = 0; m_25 = 0; m_26 = 0; m_28 = -1; m_setup = setup; m_24 = 0; }
    virtual ~t_DllCommWait_00001118();
    void* operator new(unsigned int size, void* heap) { return f_DllCommWait_000001A0(size, heap); }
    void* m_4; t_DllCommWait_000001F8 m_heap; void* m_setup; u8 m_24; u8 m_25; u16 m_26; s32 m_28;
};
class t_DllCommWait_00001128 : public t_DllCommWait_000001E8 {
public:
    t_DllCommWait_00001128(void* setup);
    virtual ~t_DllCommWait_00001128();
    void* m_heap;
    t_DllCommWait_00001118* m_work;
    void* m_setup;
};
t_DllCommWait_00001128::t_DllCommWait_00001128(void* setup) : m_setup(setup) {
    m_heap = f_DllCommWait_000001F0(f_DllCommWait_00000190(0x16), 0x19D, 0x800, 0, 0);
    m_work = new (m_heap) t_DllCommWait_00001118(setup);
}
