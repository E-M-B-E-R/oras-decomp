// file: src/main/unsorted/_ZN3app9colosseum4ProcD0Ev__DllColosseum_0x000052E4.cpp
#include "types.h"
// Class names are from the game's type information; every other name is a guess.
struct Unk_Owned {
    virtual ~Unk_Owned();
};
template <class T> static inline void SafeDelete(T*& owned) {
    if (owned != 0) {
        delete owned;
        owned = 0;
    }
}

//! DllColosseum:0x000052E4 _ZN3app9colosseum4ProcD0Ev set=fpreg
class Unk_View {
public:
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual void Release();
};
extern "C" void f_DllColosseum_00000610(void* heap);
extern "C" void f_DllColosseum_00000618(void* memory);
extern "C" void f_DllColosseum_000001C0(void* memory);
class t_DllColosseum_00006A20 {
public:
    virtual ~t_DllColosseum_00006A20() {
        if (m_memory != 0) {
            f_DllColosseum_00000618(m_memory);
            m_memory = 0;
        }
    }
    static void operator delete(void* p) { f_DllColosseum_000001C0(p); }
    u8 pad_4[0x10];
    void* m_memory;
};
namespace app { namespace colosseum {
class Proc : public ::t_DllColosseum_00006A20 {
public:
    virtual ~Proc();
    u8 pad_18[8];
    void* m_heap;
    ::Unk_View* m_view;
};
Proc::~Proc() {
    if (m_view != 0) {
        m_view->Release();
        m_view = 0;
    }
    f_DllColosseum_00000610(m_heap);
}
} }
